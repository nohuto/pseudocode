/*
 * XREFs of sub_180024570 @ 0x180024570
 * Callers:
 *     sub_1800243B8 @ 0x1800243B8 (sub_1800243B8.c)
 *     sub_18042CFDC @ 0x18042CFDC (sub_18042CFDC.c)
 * Callees:
 *     sub_1800245B4 @ 0x1800245B4 (sub_1800245B4.c)
 */

__int64 __fastcall sub_180024570(__int64 a1)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rcx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 269) && !*(_QWORD *)(a1 + 256) )
  {
    v3 = *(DirectUI::Element **)(a1 + 248);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 248) = 0LL;
      DirectUI::Element::Destroy(v3, 1);
    }
    return sub_1800245B4(a1);
  }
  return result;
}
