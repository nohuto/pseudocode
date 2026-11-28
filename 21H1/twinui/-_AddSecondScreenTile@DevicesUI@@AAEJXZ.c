/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AAEJXZ @ 0x10403022
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AAEJXZ @ 0x104043EA (-_ProjectPopulateUI@DevicesUI@@AAEJXZ.c)
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10403205 (-_CreateSecondScreenTile@DevicesUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 */

int __thiscall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // edi
  int v4; // esi
  struct DirectUI::Element *v6; // [esp+8h] [ebp-4h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DevicesUI::_CreateSecondScreenTile(this, &v6);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::Element::SetLayoutPos(v6, -1);
    if ( v4 < 0 || (v4 = DirectUI::Element::Add(Descendent, v6), v4 < 0) )
      DirectUI::Element::Destroy(v6, 0);
  }
  return v4;
}
