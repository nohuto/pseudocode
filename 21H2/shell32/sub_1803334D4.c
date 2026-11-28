/*
 * XREFs of sub_1803334D4 @ 0x1803334D4
 * Callers:
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 * Callees:
 *     sub_18032EFC4 @ 0x18032EFC4 (sub_18032EFC4.c)
 */

int __fastcall sub_1803334D4(DirectUI::Element *a1, int a2, int a3, int a4)
{
  int result; // eax
  int i; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-18h] BYREF

  result = 0;
  for ( i = 1; i <= 3; ++i )
  {
    if ( result < 0 )
      break;
    result = sub_18032EFC4((__int64)a1, a3, a4, a2, i, &v12);
    if ( result >= 0 )
    {
      v10 = StrToID(L"eltItemTileContainer");
      Descendent = DirectUI::Element::FindDescendent(a1, v10);
      result = DirectUI::Element::Add(Descendent, v12);
    }
  }
  return result;
}
