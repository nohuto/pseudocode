/*
 * XREFs of sub_1800245B4 @ 0x1800245B4
 * Callers:
 *     sub_180024570 @ 0x180024570 (sub_180024570.c)
 * Callees:
 *     sub_180024650 @ 0x180024650 (sub_180024650.c)
 *     sub_180024CF4 @ 0x180024CF4 (sub_180024CF4.c)
 */

__int64 __fastcall sub_1800245B4(__int64 a1)
{
  DirectUI::Element **v1; // rbx
  int v3; // edi
  int v4; // eax

  v1 = (DirectUI::Element **)(a1 + 256);
  v3 = sub_180024CF4(a1, 0LL, a1 + 256);
  if ( v3 >= 0 )
  {
    v4 = (*(_BYTE *)(a1 + 268) != 0) | 2;
    if ( !*(_BYTE *)(a1 + 270) )
      v4 = *(_BYTE *)(a1 + 268) != 0;
    v3 = sub_180024650((unsigned int)*v1, *(_QWORD *)(a1 + 200), *(_QWORD *)(a1 + 208), *(_QWORD *)(a1 + 216), v4);
    if ( v3 < 0
      || (DirectUI::Element::SetLayoutPos(*v1, 4), v3 = DirectUI::Element::Add((DirectUI::Element *)a1, *v1), v3 < 0) )
    {
      DirectUI::Element::Destroy(*v1, 1);
      *v1 = 0LL;
    }
  }
  return (unsigned int)v3;
}
