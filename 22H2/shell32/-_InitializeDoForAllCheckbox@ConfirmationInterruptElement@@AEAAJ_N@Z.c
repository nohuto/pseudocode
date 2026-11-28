/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x180331F74
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z @ 0x1803362C0 (-_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterr.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180321F94 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ @ 0x18033ADA8 (-s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  int v7; // edi
  bool DoForAllRegistrySettingDefaultFalse; // al
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  DirectUI::Value *v16; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  v6 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
  v7 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      DoForAllRegistrySettingDefaultFalse = ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse();
      v7 = DirectUI::Element::SetSelected(v6, DoForAllRegistrySettingDefaultFalse);
    }
    v9 = StrToID(L"eltInterruptDoForAllLabel");
    v10 = DirectUI::Element::FindDescendent(v6, v9);
    v16 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v10 + 24LL))(v10, &v16) )
    {
      v13 = v16;
      v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v12, v11);
      DirectUI::Element::SetValue(v6, v14, 1, v13);
    }
    CValuePtr::Release(&v16);
  }
  return (unsigned int)v7;
}
