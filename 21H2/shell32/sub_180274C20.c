/*
 * XREFs of sub_180274C20 @ 0x180274C20
 * Callers:
 *     sub_180273050 @ 0x180273050 (sub_180273050.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180274C20(__int64 a1, int a2, int a3)
{
  HWND v3; // rcx
  unsigned int v5; // edx
  signed int nMax; // ecx
  tagSCROLLINFO v8; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(HWND *)(a1 + 16);
  v8.cbSize = 28;
  v8.fMask = 7;
  GetScrollInfo(v3, a2, &v8);
  v5 = 0;
  if ( a3 )
  {
    nMax = v8.nMax;
    if ( v8.nPage )
      nMax = 1 - v8.nPage + v8.nMax;
    LOBYTE(v5) = v8.nPos < nMax;
  }
  else
  {
    LOBYTE(v5) = v8.nPos > v8.nMin;
  }
  return v5;
}
