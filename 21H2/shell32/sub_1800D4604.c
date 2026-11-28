/*
 * XREFs of sub_1800D4604 @ 0x1800D4604
 * Callers:
 *     sub_1800D4530 @ 0x1800D4530 (sub_1800D4530.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D4604(DirectUI::Element *a1)
{
  int v2; // ebx
  const unsigned __int16 *v3; // rax
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v2 = IUnknown_Exec(*((_QWORD *)a1 + 31), &qword_180622218, 2LL, 0LL, 0LL, &varIn);
  if ( v2 >= 0 )
  {
    v2 = 1;
    v3 = VariantToStringWithDefault(&varIn, 0LL);
    if ( v3 )
      DirectUI::Element::SetClass(a1, v3);
    VariantClear(&varIn);
  }
  return (unsigned int)v2;
}
