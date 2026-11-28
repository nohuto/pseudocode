/*
 * XREFs of sub_1803C0A1C @ 0x1803C0A1C
 * Callers:
 *     sub_1803C025C @ 0x1803C025C (sub_1803C025C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

int __fastcall sub_1803C0A1C(__int64 a1, LPWSTR *a2)
{
  int result; // eax
  WCHAR pszPathOut[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0LL;
  memset(pszPathOut, 0, 0x208uLL);
  result = PathCchCombine(pszPathOut, 0x104uLL, *(PCWSTR *)(a1 + 40), *(PCWSTR *)(a1 + 56));
  if ( result >= 0 )
    return SHStrDupW(pszPathOut, a2);
  return result;
}
