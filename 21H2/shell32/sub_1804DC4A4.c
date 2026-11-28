/*
 * XREFs of sub_1804DC4A4 @ 0x1804DC4A4
 * Callers:
 *     sub_18006A100 @ 0x18006A100 (sub_18006A100.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DBBEC @ 0x1804DBBEC (sub_1804DBBEC.c)
 *     sub_1804DD740 @ 0x1804DD740 (sub_1804DD740.c)
 *     sub_1804DF9AC @ 0x1804DF9AC (sub_1804DF9AC.c)
 */

__int64 __fastcall sub_1804DC4A4(HCONV hConv)
{
  HCONV v1; // rdi
  int v2; // esi
  HLOCAL v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax
  tagCONVINFO pConvInfo; // [rsp+30h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  v1 = hConv;
  DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
  v2 = sub_1804DD740(pConvInfo.hwndPartner);
  if ( (v2 & 8) != 0 )
  {
    DdeDisconnect(v1);
    return 0LL;
  }
  v3 = LocalAlloc(0x40u, 0x448uLL);
  v4 = (__int64)v3;
  if ( !v3 )
    return 0LL;
  *((_DWORD *)v3 + 4) = 1;
  if ( CoCreateInstance(&stru_180625B80, 0LL, 1u, &stru_180620D80, (LPVOID *)v3 + 5) < 0 )
  {
    sub_1804DBBEC((unsigned __int16 *)v4);
    return 0LL;
  }
  *(_QWORD *)(v4 + 24) = v1;
  AcquireSRWLockExclusive(&stru_1807073D0);
  *(_QWORD *)(v4 + 8) = qword_1807073C8;
  qword_1807073C8 = v4;
  ReleaseSRWLockExclusive(&stru_1807073D0);
  dword_1807073F8 = sub_1804DF9AC();
  *(_DWORD *)v4 = v2;
  if ( !v1 )
    v1 = (HCONV)-1LL;
  result = 0x8000LL;
  ::hConv = v1;
  return result;
}
