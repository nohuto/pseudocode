/*
 * XREFs of sub_1802403CC @ 0x1802403CC
 * Callers:
 *     sub_1802D6014 @ 0x1802D6014 (sub_1802D6014.c)
 *     sub_1803C1380 @ 0x1803C1380 (sub_1803C1380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18023B1F0 @ 0x18023B1F0 (sub_18023B1F0.c)
 *     sub_18057DF68 @ 0x18057DF68 (sub_18057DF68.c)
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall sub_1802403CC(int a1)
{
  DWORD result; // eax
  unsigned int v3; // eax
  HMODULE hLibModule; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  result = FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL);
  if ( result )
  {
    hLibModule = 0LL;
    v3 = (unsigned int)sub_18023B1F0(&hLibModule);
    result = sub_18057DF68(a1, v3, 32963, 32962, (__int64)Buffer, 32, 65534LL, 0LL);
    if ( hLibModule )
      return FreeLibrary(hLibModule);
  }
  return result;
}
