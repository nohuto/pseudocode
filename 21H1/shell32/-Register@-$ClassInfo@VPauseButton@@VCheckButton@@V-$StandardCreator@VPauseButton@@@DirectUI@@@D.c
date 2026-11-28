/*
 * XREFs of ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C2E84F
 * Callers:
 *     ?Register@PauseButton@@SGJXZ @ 0x69C2EA40 (-Register@PauseButton@@SGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Register@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69B20474 (-Register@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckButton@.c)
 *     ?Create@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x69C2DB5B (-Create@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@Dir.c)
 */

int __stdcall DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  DirectUI::ClassInfoBase *v5; // ebx
  int v7; // [esp-10h] [ebp-3Ch]
  int v8; // [esp-Ch] [ebp-38h]
  int v9; // [esp-Ch] [ebp-38h]
  int v10; // [esp-8h] [ebp-34h]
  int v11; // [esp-8h] [ebp-34h]
  int v12; // [esp-4h] [ebp-30h]
  DirectUI::ClassInfoBase *v13; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v14; // [esp+14h] [ebp-18h] BYREF
  _BYTE v15[16]; // [esp+18h] [ebp-14h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  v3 = 0;
  if ( CheckButton::s_pClassInfo )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))CheckButton::s_pClassInfo)(CheckButton::s_pClassInfo);
  else
    v3 = DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::Register(
           v8,
           v10,
           v12);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v15, FactoryLock);
    v16 = 0;
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v14,
           (const struct DirectUI::PropertyInfo *const *)&off_6981E1FC,
           1u,
           CheckButton::s_pClassInfo,
           (HINSTANCE)&_ImageBase,
           L"PauseButton",
           0) )
    {
      v3 = 0;
      PauseButton::s_pClassInfo = v14;
    }
    else
    {
      PauseButton::s_pClassInfo = 0;
      v3 = DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>::Create(
             v7,
             v9,
             v11,
             &v13);
      if ( v3 >= 0 )
      {
        v5 = v13;
        v3 = DirectUI::ClassInfoBase::Register(v13);
        if ( v3 < 0 )
          (*(void (__thiscall **)(DirectUI::ClassInfoBase *))(*(_DWORD *)v5 + 44))(v5);
        else
          PauseButton::s_pClassInfo = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v15);
  }
  return v3;
}
