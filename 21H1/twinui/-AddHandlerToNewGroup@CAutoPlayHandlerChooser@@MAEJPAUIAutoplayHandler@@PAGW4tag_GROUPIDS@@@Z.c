/*
 * XREFs of ?AddHandlerToNewGroup@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@PAGW4tag_GROUPIDS@@@Z @ 0x101CA780
 * Callers:
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z @ 0x101D296F (-_PopulateUIForDeviceStage@CAutoplayDialog@@AAEJPAUIAutoplayDeviceHandler@@@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z @ 0x101D2E47 (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AAEJPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2 (-AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPID.c)
 */

int __thiscall CAutoPlayHandlerChooser::AddHandlerToNewGroup(int this, int a2, const unsigned __int16 *a3, int a4)
{
  int v5; // esi
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // edi
  DirectUI::Element *Descendent; // [esp+Ch] [ebp-4h]

  v5 = 0;
  v6 = StrToID(off_100249C8[a4]);
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 176), v6);
  v7 = StrToID(off_100249B0[a4]);
  v8 = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(this + 176), v7);
  if ( Descendent )
  {
    if ( v8 )
    {
      if ( !a3
        || (v5 = DirectUI::Element::SetContentString(Descendent, a3), v5 >= 0)
        && (v5 = DirectUI::Element::SetLayoutPos(Descendent, 1), *(_DWORD *)(this + 224) = 1, v5 >= 0) )
      {
        v5 = DirectUI::Element::SetLayoutPos(v8, 1);
        if ( v5 >= 0 )
          return CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)this, v8, a2, a4);
      }
    }
  }
  return v5;
}
