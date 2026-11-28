/*
 * XREFs of ?Register@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C2E5AF
 * Callers:
 *     ?Register@CheckboxElement@@SGJXZ @ 0x69C2EA10 (-Register@CheckboxElement@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x69C2DA0E (-Create@-$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V-$StandardCreator@VCheckboxButton.c)
 */

int __thiscall DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Register(
        void *this,
        int a2,
        int a3,
        int a4)
{
  int v4; // ebx
  int v5; // ecx
  void (__thiscall ***ClassInfoPtr)(_DWORD); // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  int v8; // ecx
  struct DirectUI::IClassInfo *v9; // eax
  struct DirectUI::IClassInfo *v10; // edi
  int v12; // [esp-10h] [ebp-3Ch]
  int v13; // [esp-Ch] [ebp-38h]
  int v14; // [esp-8h] [ebp-34h]
  DirectUI::ClassInfoBase *v15; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v16; // [esp+14h] [ebp-18h] BYREF
  _BYTE v17[16]; // [esp+18h] [ebp-14h] BYREF
  int v18; // [esp+28h] [ebp-4h]

  v4 = 0;
  if ( DirectUI::Button::GetClassInfoPtr(this) )
  {
    ClassInfoPtr = (void (__thiscall ***)(_DWORD))DirectUI::Button::GetClassInfoPtr(v5);
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v4 = DirectUI::Button::Register();
  }
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v17, FactoryLock);
    v18 = 0;
    v9 = (struct DirectUI::IClassInfo *)DirectUI::Button::GetClassInfoPtr(v8);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v16,
           (const struct DirectUI::PropertyInfo *const *)off_6981E1F0,
           2u,
           v9,
           (HINSTANCE)&_ImageBase,
           L"CheckboxButtonElement",
           0) )
    {
      v4 = 0;
      CheckboxButtonElement::s_pClassInfo = v16;
    }
    else
    {
      CheckboxButtonElement::s_pClassInfo = 0;
      v4 = DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Create(
             v12,
             v13,
             v14,
             &v15);
      if ( v4 >= 0 )
      {
        v10 = v15;
        v4 = DirectUI::ClassInfoBase::Register(v15);
        if ( v4 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v10 + 44))(v10);
        else
          CheckboxButtonElement::s_pClassInfo = v10;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v17);
  }
  return v4;
}
