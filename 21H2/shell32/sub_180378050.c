/*
 * XREFs of sub_180378050 @ 0x180378050
 * Callers:
 *     sub_1803780F0 @ 0x1803780F0 (sub_1803780F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180378050(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  PWSTR value; // [rsp+20h] [rbp-18h] BYREF

  value = 0LL;
  CoTaskMemFree(0LL);
  *(_BYTE *)(a1 + 32) = PSPropertyBag_ReadStrAlloc(a3, L"DoNotElevate", &value) >= 0;
  CoTaskMemFree(value);
  return 0LL;
}
