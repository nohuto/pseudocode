/*
 * XREFs of sub_1800213E4 @ 0x1800213E4
 * Callers:
 *     sub_180021150 @ 0x180021150 (sub_180021150.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_1800213E4(__int64 a1, BOOL a2)
{
  int result; // eax
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  result = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 264), L"DetailsContainerSizer_Visible", &value);
  if ( result < 0 || a2 != value )
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 264), L"DetailsContainerSizer_Visible", a2);
  return result;
}
