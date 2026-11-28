/*
 * XREFs of ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800579BC
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800578F0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180057BEC (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

struct _FILETIME __fastcall CUADBLog::GetFileTime(CUADBLog *this, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __m128i si128; // xmm0
  _BYTE v8[16]; // [rsp+20h] [rbp-88h] BYREF
  __m128i v9; // [rsp+30h] [rbp-78h]
  __m128i v10; // [rsp+40h] [rbp-68h]
  __int64 v11; // [rsp+50h] [rbp-58h]
  int v12; // [rsp+58h] [rbp-50h]
  __int64 v13; // [rsp+5Ch] [rbp-4Ch]
  int v14; // [rsp+70h] [rbp-38h]

  *(_QWORD *)a2 = 0LL;
  memset_0(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v12 = -1;
  v14 &= 0xFFFFFFF8;
  v11 = si128.m128i_i64[0];
  v9 = si128;
  v10 = si128;
  if ( !(unsigned int)CUADBLog::_LockedGetCountWithDefault(this, a3, 0, (struct CUACount *)v8) )
    *(_QWORD *)a2 = v13;
  return (struct _FILETIME)a2;
}
