/*
 * XREFs of sub_1800242EC @ 0x1800242EC
 * Callers:
 *     sub_180025134 @ 0x180025134 (sub_180025134.c)
 * Callees:
 *     sub_1800243B8 @ 0x1800243B8 (sub_1800243B8.c)
 *     sub_180025588 @ 0x180025588 (sub_180025588.c)
 *     sub_180025B10 @ 0x180025B10 (sub_180025B10.c)
 *     sub_180025B68 @ 0x180025B68 (sub_180025B68.c)
 */

__int64 __fastcall sub_1800242EC(int a1, int a2, DirectUI::Element *a3, int a4, __int64 a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rsi
  int v11; // r9d
  DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v7 = sub_180025588(a1, a2, (unsigned int)L"PropertyField", a4, (__int64)&v13);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v13, v8);
    v10 = sub_180025B68(Descendent);
    v7 = sub_180025B10(v10, a5);
    if ( v7 >= 0 && (v7 = sub_1800243B8(v10, a4, 0, v11, 0), v7 >= 0) )
      return (unsigned int)DirectUI::Element::Add(a3, v13);
    else
      DirectUI::Element::Destroy(v13, 1);
  }
  return (unsigned int)v7;
}
