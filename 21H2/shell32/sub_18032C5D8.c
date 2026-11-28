/*
 * XREFs of sub_18032C5D8 @ 0x18032C5D8
 * Callers:
 *     sub_180332E2C @ 0x180332E2C (sub_180332E2C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18032C124 @ 0x18032C124 (sub_18032C124.c)
 */

__int64 __fastcall sub_18032C5D8(DirectUI::Element *a1, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbp
  int v6; // ebx
  int v7; // edx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v4 = StrToID(L"idTileSubText");
    Descendent = DirectUI::Element::FindDescendent(a1, v4);
    v6 = DirectUI::Element::SetLayoutPos(Descendent, 3);
    if ( v6 < 0 )
    {
      v7 = 1554;
LABEL_4:
      sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\operationstatusmgr.cpp", v6);
      return (unsigned int)v6;
    }
    v6 = DirectUI::Element::SetEnabled(Descendent, 1);
    if ( v6 < 0 )
    {
      v7 = 1555;
      goto LABEL_4;
    }
    v6 = DirectUI::Element::SetContentString(Descendent, a2);
    if ( v6 < 0 )
    {
      v7 = 1556;
      goto LABEL_4;
    }
    v9 = sub_18032C124(a1);
    if ( v9 < 0 )
      sub_180121B74((int)retaddr, 1557, (int)"shell\\shell32\\operationstatusmgr.cpp", v9);
  }
  return 0LL;
}
