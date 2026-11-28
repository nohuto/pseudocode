/*
 * XREFs of sub_180028B74 @ 0x180028B74
 * Callers:
 *     sub_180028AB8 @ 0x180028AB8 (sub_180028AB8.c)
 *     sub_180028AF0 @ 0x180028AF0 (sub_180028AF0.c)
 *     sub_1805A5150 @ 0x1805A5150 (sub_1805A5150.c)
 * Callees:
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 *     sub_1805A4FF4 @ 0x1805A4FF4 (sub_1805A4FF4.c)
 */

int __fastcall sub_180028B74(__int64 a1, __int64 a2, __int64 a3)
{
  DirectUI::Element *v3; // rax
  __int64 v5; // rcx
  int v6; // ebx
  bool v7; // si
  struct DirectUI::Element *Parent; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  LODWORD(v3) = a3 - 2;
  v5 = *(_QWORD *)(a1 + 208);
  v6 = a3;
  v7 = (_DWORD)a3 == 0;
  if ( v5 )
  {
    LOBYTE(a3) = (unsigned int)v3 <= 1;
    LODWORD(v3) = sub_1805A3398(v5, a2, a3);
    if ( (int)v3 < 0 )
      LODWORD(v3) = sub_180121B74(retaddr, 124LL, "shell\\shell32\\banners\\bannerbase.cpp", (unsigned int)v3);
    if ( v6 != 3 )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v3 = (DirectUI::Element *)sub_1805A4FF4(Parent);
      if ( v3 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) != 10 )
          LODWORD(v3) = DirectUI::Element::SetLayoutPos(v3, v6 != 0 ? -3 : 1);
      }
    }
    *(_BYTE *)(a1 + 216) = v7;
  }
  return (int)v3;
}
