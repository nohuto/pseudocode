/*
 * XREFs of ?DUIFramework_SetFocusByFocusIndicator@@YGJPAVElement@DirectUI@@@Z @ 0x69CF2AAD
 * Callers:
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x69BF14C1 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?OptionallyTakeInitialFocus@CBarrierPage@@UAGJPAH@Z @ 0x69BFB0D0 (-OptionallyTakeInitialFocus@CBarrierPage@@UAGJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTargetId@CFocusIndicator@@QAEGXZ @ 0x69CF2B37 (-GetTargetId@CFocusIndicator@@QAEGXZ.c)
 */

int __thiscall DUIFramework_SetFocusByFocusIndicator(DirectUI::Element *this)
{
  int v2; // ebx
  unsigned __int16 v3; // ax
  CFocusIndicator *Descendent; // eax
  unsigned __int16 TargetId; // ax
  struct DirectUI::Element *v6; // eax
  struct DirectUI::Element *v7; // edi
  int v8; // eax
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  v2 = -2147467259;
  v3 = StrToID(L"FocusIndicator");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  if ( Descendent )
  {
    TargetId = CFocusIndicator::GetTargetId(Descendent);
    v6 = DirectUI::Element::FindDescendent(this, TargetId);
    v7 = v6;
    if ( v6 )
    {
      v2 = 0;
      DirectUI::NavReference::Init((DirectUI::NavReference *)v10, v6, 0);
      v8 = (*(int (__thiscall **)(struct DirectUI::Element *, _DWORD, int, _BYTE *, int))(*(_DWORD *)v7 + 76))(
             v7,
             0,
             3,
             v10,
             3);
      if ( v8 )
        v7 = (struct DirectUI::Element *)v8;
      (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)v7 + 84))(v7);
    }
  }
  return v2;
}
