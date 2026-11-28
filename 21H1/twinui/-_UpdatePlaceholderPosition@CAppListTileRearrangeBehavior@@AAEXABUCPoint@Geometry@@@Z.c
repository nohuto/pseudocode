/*
 * XREFs of ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AAEXABUCPoint@Geometry@@@Z @ 0x102B7E96
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetCenter@CRect@Geometry@@QBE?AUCPoint@2@XZ @ 0x101B3713 (-GetCenter@CRect@Geometry@@QBE-AUCPoint@2@XZ.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z @ 0x101BCC13 (-TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2)
{
  DirectUI::Element *v3; // ecx
  struct DirectUI::Element *Parent; // eax
  DirectUI::Element *v5; // ecx
  DirectUI::Element *v6; // edi
  struct HGADGET__ *DisplayNode; // eax
  struct HGADGET__ *v8; // eax
  int GadgetFromPoint; // eax
  struct DirectUI::Element *v10; // eax
  DirectUI::Element *ImmediateChild; // eax
  DirectUI::Element *v12; // esi
  unsigned int *v13; // ecx
  int Index; // eax
  int v15; // [esp-10h] [ebp-34h]
  void *v16; // [esp-Ch] [ebp-30h]
  bool v17; // [esp-Ch] [ebp-30h]
  unsigned int *v18; // [esp-8h] [ebp-2Ch]
  int v19; // [esp+8h] [ebp-1Ch] BYREF
  void *v20; // [esp+Ch] [ebp-18h] BYREF
  _DWORD v21[4]; // [esp+10h] [ebp-14h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 7);
  *((_BYTE *)this + 116) = 1;
  Parent = DirectUI::Element::GetParent(v3);
  v5 = (DirectUI::Element *)*((_DWORD *)this + 7);
  v6 = Parent;
  memset(v21, 0, sizeof(v21));
  DisplayNode = DirectUI::Element::GetDisplayNode(v5);
  GetGadgetRect(DisplayNode, v21, 8);
  Geometry::CRect::GetCenter(v21, &v19);
  v16 = v20;
  v15 = v19;
  v8 = DirectUI::Element::GetDisplayNode(v6);
  GadgetFromPoint = FindGadgetFromPoint(v8, v15, v16, 6, 0);
  if ( GadgetFromPoint )
  {
    v10 = (struct DirectUI::Element *)ElementFromGadget(GadgetFromPoint);
    if ( v10 != v6 )
    {
      ImmediateChild = DirectUI::Element::GetImmediateChild(v6, v10);
      v12 = ImmediateChild;
      if ( ImmediateChild )
      {
        if ( (DirectUI::Element::GetAnimation(ImmediateChild) & 0x1000) == 0 )
        {
          v20 = 0;
          v18 = v13;
          v17 = (char)v13;
          Index = DirectUI::Element::GetIndex(v12);
          DirectUI::DuiPVLTrigger::TriggerMove(&v20, *((struct DirectUI::Element **)this + 28), v6, Index, v17, v18);
          CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v20);
        }
      }
    }
  }
  *((_BYTE *)this + 116) = 0;
}
