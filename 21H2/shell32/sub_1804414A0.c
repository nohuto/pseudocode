/*
 * XREFs of sub_1804414A0 @ 0x1804414A0
 * Callers:
 *     sub_180442890 @ 0x180442890 (sub_180442890.c)
 *     sub_180443070 @ 0x180443070 (sub_180443070.c)
 *     sub_180443CA0 @ 0x180443CA0 (sub_180443CA0.c)
 * Callees:
 *     sub_180070F80 @ 0x180070F80 (sub_180070F80.c)
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 */

__int64 __fastcall sub_1804414A0(int a1, int a2, int a3, __int64 a4, __int64 a5, int a6, DirectUI::Element **a7)
{
  int v11; // edi
  DirectUI::Element *v12; // rax
  int v13; // r8d
  DirectUI::Element *v14; // rbx
  __int64 result; // rax

  v11 = -2147024882;
  v12 = (DirectUI::Element *)sub_180070F80(0x108uLL);
  v14 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element(v12);
    *(_QWORD *)v14 = &off_1805E9F10;
    *((_QWORD *)v14 + 26) = 0LL;
    *(_OWORD *)((char *)v14 + 216) = 0LL;
    *(_OWORD *)((char *)v14 + 232) = 0LL;
    *(_OWORD *)((char *)v14 + 248) = 0LL;
  }
  if ( v14 )
  {
    v11 = sub_1804417B4((_DWORD)v14, a5, v13, a1, a2, a3, a4);
    if ( v11 < 0 )
    {
      DirectUI::Element::Destroy(v14, 1);
      v14 = 0LL;
    }
  }
  result = (unsigned int)v11;
  *a7 = v14;
  return result;
}
