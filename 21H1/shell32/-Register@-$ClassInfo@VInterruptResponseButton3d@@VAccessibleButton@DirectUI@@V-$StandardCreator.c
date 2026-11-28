/*
 * XREFs of ?Register@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B208C1
 * Callers:
 *     ?Register@InterruptResponseButton3d@@SGJXZ @ 0x69B20E50 (-Register@InterruptResponseButton3d@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Create@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x69B1C7DF (-Create@-$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V-$StandardCreator@V.c)
 */

int __stdcall DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // ebx
  void (__thiscall ***ClassInfoPtr)(_DWORD); // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v6; // eax
  DirectUI::ClassInfoBase *v7; // edi
  int v9; // [esp-10h] [ebp-3Ch]
  int v10; // [esp-Ch] [ebp-38h]
  int v11; // [esp-8h] [ebp-34h]
  DirectUI::ClassInfoBase *v12; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v13; // [esp+14h] [ebp-18h] BYREF
  _BYTE v14[16]; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  v3 = 0;
  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__thiscall ***)(_DWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::AccessibleButton::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v14, FactoryLock);
    v15 = 0;
    v6 = (struct DirectUI::IClassInfo *)DirectUI::AccessibleButton::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           (const struct DirectUI::PropertyInfo *const *)off_6981D650,
           1u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"InterruptResponseButton3d",
           0) )
    {
      v3 = 0;
      InterruptResponseButton3d::s_pClassInfo = v13;
    }
    else
    {
      InterruptResponseButton3d::s_pClassInfo = 0;
      v3 = DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::Create(
             v9,
             v10,
             v11,
             &v12);
      if ( v3 >= 0 )
      {
        v7 = v12;
        v3 = DirectUI::ClassInfoBase::Register(v12);
        if ( v3 < 0 )
          (*(void (__thiscall **)(DirectUI::ClassInfoBase *))(*(_DWORD *)v7 + 44))(v7);
        else
          InterruptResponseButton3d::s_pClassInfo = v7;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v14);
  }
  return v3;
}
