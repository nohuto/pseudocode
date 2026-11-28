/*
 * XREFs of ?AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x101CA5A0
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z @ 0x101D2348 (-_OnInterfaceArrival@CAutoplayDialog@@AAEJPBG@Z.c)
 * Callees:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2 (-AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPID.c)
 *     ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06 (-_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z.c)
 *     ?_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AAEJPAUIAutoplayHandler@@PAPAVAutoPlayTile@@@Z @ 0x101CD8C4 (-_RemoveAndGetHandler@CAutoPlayHandlerChooser@@AAEJPAUIAutoplayHandler@@PAPAVAutoPlayTile@@@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::AddHandler(
        DirectUI::Element **this,
        struct IAutoplayHandler *a2,
        int a3,
        int a4)
{
  int v5; // esi
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v8; // ebx
  int v9; // ecx
  struct AutoPlayTile *v12; // [esp+Ch] [ebp-4h] BYREF

  v5 = -2147024809;
  v6 = StrToID(off_100249B0[a3]);
  Descendent = DirectUI::Element::FindDescendent(this[44], v6);
  v8 = Descendent;
  if ( Descendent )
  {
    v5 = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v5 >= 0 )
    {
      if ( !a4 )
        return CAutoPlayHandlerChooser::AddHandler((CAutoPlayHandlerChooser *)this, v8, (int)a2, a3);
      v5 = CAutoPlayHandlerChooser::_RemoveAndGetHandler((CAutoPlayHandlerChooser *)this, a2, &v12);
      if ( v5 >= 0 )
      {
        v5 = DirectUI::Element::Add(v8, v12);
        if ( v5 >= 0 )
          return CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight((CAutoPlayHandlerChooser *)this, v9);
      }
    }
  }
  return v5;
}
