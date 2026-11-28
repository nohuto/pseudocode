/*
 * XREFs of ?Register@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698EAAF4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@CFrameModule@@SGJXZ @ 0x698B0EA7 (-Register@CFrameModule@@SGJXZ.c)
 *     ?Create@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698EABA6 (-Create@-$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V-$StandardCreator@VCSaveControlsModule.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall DirectUI::ClassInfo<CSaveControlsModule,CFrameModule,DirectUI::StandardCreator<CSaveControlsModule>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v5; // ebx
  int v7; // [esp-10h] [ebp-3Ch]
  int v8; // [esp-Ch] [ebp-38h]
  int v9; // [esp-8h] [ebp-34h]
  DirectUI::ClassInfoBase *v10; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v11; // [esp+14h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v3 = 0;
  if ( CFrameModule::Class )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  else
    v3 = CFrameModule::Register();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v12, FactoryLock);
    v13 = 0;
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v11,
           0,
           0,
           CFrameModule::Class,
           (HINSTANCE)&_ImageBase,
           L"SaveControlsModule",
           0) )
    {
      v3 = 0;
      CSaveControlsModule::Class = v11;
    }
    else
    {
      CSaveControlsModule::Class = 0;
      v3 = DirectUI::ClassInfo<CSaveControlsModule,CFrameModule,DirectUI::StandardCreator<CSaveControlsModule>>::Create(
             v7,
             v8,
             v9,
             &v10);
      if ( v3 >= 0 )
      {
        v5 = v10;
        v3 = DirectUI::ClassInfoBase::Register(v10);
        if ( v3 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v5 + 44))(v5);
        else
          CSaveControlsModule::Class = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v12);
  }
  return v3;
}
