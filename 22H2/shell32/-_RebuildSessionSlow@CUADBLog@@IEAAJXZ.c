/*
 * XREFs of ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18050FC58
 * Callers:
 *     ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x18050F340 (-InternalResumeRT@CRebuildSessionTask@@UEAAJXZ.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180057C4C (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18006DECC (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18006E2D0 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18006F460 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18006FC80 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18006FD18 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18006FDB8 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800C9704 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x1800CCDB0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_RebuildSessionSlow(CUADBLog *this)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // r14d
  __int64 v5; // r15
  struct _DPA *v6; // rbx
  int v7; // eax
  struct _DPA *v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v10[34]; // [rsp+38h] [rbp-D0h] BYREF
  CUADBLog *v11; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 *v12; // [rsp+260h] [rbp+158h]
  _BYTE v13[16]; // [rsp+268h] [rbp+160h] BYREF
  __m128i si128; // [rsp+278h] [rbp+170h]
  __m128i v15; // [rsp+288h] [rbp+180h]
  __int64 v16; // [rsp+298h] [rbp+190h]
  int v17; // [rsp+2A0h] [rbp+198h]
  int v18; // [rsp+2B8h] [rbp+1B0h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v2 = 0;
  memset_0(v10, 0, 0x214uLL);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v2 = CUASession::SetNMaxCandidate((__int64)this + 1224, v3++, v10);
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
  {
    v9[0] = 0LL;
    v2 = CUADBLog::_EnumCountObjects((__int64)this, v9);
    v4 = 0;
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      v6 = v9[0];
      do
      {
        if ( v6 )
          v7 = *(_DWORD *)v6;
        else
          v7 = 0;
        if ( v4 >= v7 )
          break;
        v11 = this;
        v12 = *(unsigned __int16 **)(v5 + *((_QWORD *)v6 + 1));
        memset_0(v13, 0, 0x48uLL);
        v17 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
        v15 = si128;
        v16 = si128.m128i_i64[0];
        v18 &= 0xFFFFFFF8;
        v2 = CUADBLog::s_Nrw3Info(v13, 72LL, &v11);
        if ( v2 >= 0 )
        {
          v18 |= 1u;
          v2 = CUACount::Initialize((CUACount *)v13, (CUADBLog *)((char *)this + 1224));
          if ( v2 >= 0 )
            v2 = CUADBLog::_CheckUpdateNMax(this, (char *)v12, (struct CUACount *)v13);
        }
        ++v4;
        v5 += 8LL;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
        CUADBLog::_SaveSession(this);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v9);
    if ( v9[0] )
      CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(v9);
  }
  CUADBLog::_UnlockLong(this);
  return (unsigned int)v2;
}
