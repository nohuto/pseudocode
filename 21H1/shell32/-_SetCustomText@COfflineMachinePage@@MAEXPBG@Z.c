/*
 * XREFs of ?_SetCustomText@COfflineMachinePage@@MAEXPBG@Z @ 0x69BFB670
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z @ 0x69BFB75D (-_SetElementText@CBarrierPage@@IAEXPAVElement@DirectUI@@HPBG@Z.c)
 */

void __thiscall COfflineMachinePage::_SetCustomText(COfflineMachinePage *this, unsigned __int16 *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  CBarrierPage *v5; // ecx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // eax
  CBarrierPage *v8; // ecx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  CBarrierPage *v11; // ecx

  v3 = StrToID(L"waketext");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
    CBarrierPage::_SetElementText(v5, Descendent, 35202, a2);
  v6 = StrToID(L"removepc");
  v7 = DirectUI::Element::FindDescendent(this, v6);
  if ( v7 )
    CBarrierPage::_SetElementText(v8, v7, 35203, a2);
  v9 = StrToID(L"removepcLink");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  if ( v10 )
    CBarrierPage::_SetElementText(v11, v10, 35204, a2);
}
