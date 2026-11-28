/*
 * XREFs of sub_18048A8BC @ 0x18048A8BC
 * Callers:
 *     sub_18048E108 @ 0x18048E108 (sub_18048E108.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_18048945C @ 0x18048945C (sub_18048945C.c)
 *     sub_18048FB1C @ 0x18048FB1C (sub_18048FB1C.c)
 */

__int64 __fastcall sub_18048A8BC(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, DirectUI::Element **a7)
{
  DirectUI::Element *v11; // rax
  DirectUI::Element *v12; // rbx
  int v13; // edi

  *a7 = 0LL;
  v11 = (DirectUI::Element *)sub_180070F80(0x2B0uLL);
  v12 = v11;
  if ( v11 )
    sub_18048945C((__int64)v11);
  if ( v12 )
  {
    v13 = sub_18048FB1C((_DWORD)v12, a1, a2, a3, a4, a5, a6);
    if ( v13 < 0 )
    {
      DirectUI::Element::Destroy(v12, 1);
      v12 = 0LL;
    }
    *a7 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
