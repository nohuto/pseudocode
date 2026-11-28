/*
 * XREFs of ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050EBEC
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18006EBC0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18006F460 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180070478 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800C9640 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800C9704 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C97B0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x1800D67F8 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::AddUserTime(CUADBLog *this, unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int v8; // esi
  __m128i si128; // xmm0
  const struct FNNRW3 *v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[12]; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-3Dh]
  __m128i v15; // [rsp+40h] [rbp-39h]
  __m128i v16; // [rsp+50h] [rbp-29h]
  __int64 v17; // [rsp+60h] [rbp-19h]
  int v18; // [rsp+68h] [rbp-11h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
    v18 = -1;
    v20 &= 0xFFFFFFF8;
    v17 = si128.m128i_i64[0];
    v15 = si128;
    v16 = si128;
    CUADBLog::_GetCountWithDefault(this, a2, 1, (struct CUACount *)v13);
    v14 += a3;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, a3);
    CUADBLog::_CheckUpdateNMax(this, (char *)a2, (struct CUACount *)v13);
    v12[0] = this;
    v12[1] = a2;
    v8 = CUACount::SaveTo((CUACount *)v13, 1, v10, (struct NRWINFO *)v12);
    if ( v8 >= 0 )
      CUADBLog::_SaveSession(this);
    *a4 = CUADBLog::_CheckSessionExpired(this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)v8;
}
