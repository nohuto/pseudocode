/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AAEJ_N@Z @ 0x69B2691A
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B29AC9 (-_SetButtons@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SG_NXZ @ 0x69B2D358 (-s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SG_NXZ.c)
 */

int __thiscall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(ConfirmationInterruptElement *this, bool a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v5; // ebx
  int result; // eax
  bool DoForAllRegistrySettingDefaultFalse; // al
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // eax
  struct DirectUI::Value *v10; // esi
  const struct DirectUI::PropertyInfo *v11; // eax
  DirectUI::Value *v12; // ecx
  int v13; // [esp+10h] [ebp-18h]
  struct DirectUI::Value *v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v3 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = (DirectUI::Element *)element_cast<CheckboxElement>(Descendent);
  result = DirectUI::Element::SetEnabled(v5, 1);
  v13 = result;
  if ( result >= 0 )
  {
    if ( a2 )
    {
      DoForAllRegistrySettingDefaultFalse = ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse();
      v13 = DirectUI::Element::SetSelected(v5, DoForAllRegistrySettingDefaultFalse);
    }
    v8 = StrToID(L"eltInterruptDoForAllLabel");
    v9 = DirectUI::Element::FindDescendent(v5, v8);
    v14 = 0;
    v15 = 0;
    if ( (*(int (__thiscall **)(struct DirectUI::Element *, struct DirectUI::Value **))(*(_DWORD *)v9 + 12))(v9, &v14) )
    {
      v10 = v14;
      v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(v5, v11, 1, v10);
    }
    v15 = 1;
    v12 = v14;
    if ( v14 )
    {
      v14 = 0;
      DirectUI::Value::Release(v12);
    }
    return v13;
  }
  return result;
}
