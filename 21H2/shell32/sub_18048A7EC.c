/*
 * XREFs of sub_18048A7EC @ 0x18048A7EC
 * Callers:
 *     sub_18048EF10 @ 0x18048EF10 (sub_18048EF10.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_18048F7E0 @ 0x18048F7E0 (sub_18048F7E0.c)
 */

__int64 __fastcall sub_18048A7EC(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  int v12; // edi
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // rbx
  __int64 result; // rax

  v12 = -2147024882;
  v13 = (DirectUI::Element *)sub_180070F80(0x130uLL);
  v14 = v13;
  if ( v13 )
  {
    DirectUI::Element::Element(v13);
    *(_QWORD *)v14 = &off_1805CE840;
  }
  if ( v14 )
  {
    v12 = sub_18048F7E0((_DWORD)v14, a1, a3, a4, a5, a6, a2);
    if ( v12 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v12;
  *a8 = v14;
  return result;
}
