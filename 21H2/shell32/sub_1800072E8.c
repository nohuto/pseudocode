/*
 * XREFs of sub_1800072E8 @ 0x1800072E8
 * Callers:
 *     sub_180003D64 @ 0x180003D64 (sub_180003D64.c)
 * Callees:
 *     sub_180006290 @ 0x180006290 (sub_180006290.c)
 *     sub_180007368 @ 0x180007368 (sub_180007368.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800072E8(__int64 a1)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_180006290(*(IUnknown **)(a1 + 40), 0x8000LL, pszPath) < 0
    || PathIsUNCW(pszPath)
    || (unsigned int)sub_180007368(pszPath) )
  {
    return 1;
  }
  return v1;
}
