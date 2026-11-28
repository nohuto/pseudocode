/*
 * XREFs of ?Register@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698EB2B9
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@?$ClassInfo@VCPreviewMetadata@@VCFrameModule@@V?$StandardCreator@VCPreviewMetadata@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E2428 (-Register@-$ClassInfo@VCPreviewMetadata@@VCFrameModule@@V-$StandardCreator@VCPreviewMetadata@@@D.c)
 *     ?Create@?$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V?$StandardCreator@VCSaveDialogPreviewMetadata@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698EB36B (-Create@-$ClassInfo@VCSaveDialogPreviewMetadata@@VCPreviewMetadata@@V-$StandardCreator@VCSaveDia.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall DirectUI::ClassInfo<CSaveDialogPreviewMetadata,CPreviewMetadata,DirectUI::StandardCreator<CSaveDialogPreviewMetadata>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  struct DirectUI::IClassInfo *v5; // ebx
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
  if ( CPreviewMetadata::Class )
    (**(void (__thiscall ***)(void *))CPreviewMetadata::Class)(CPreviewMetadata::Class);
  else
    v3 = DirectUI::ClassInfo<CPreviewMetadata,CFrameModule,DirectUI::StandardCreator<CPreviewMetadata>>::Register(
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
           0,
           0,
           (struct DirectUI::IClassInfo *)CPreviewMetadata::Class,
           (HINSTANCE)&_ImageBase,
           L"SaveDialogPreviewMetadata",
           0) )
    {
      v3 = 0;
      CSaveDialogPreviewMetadata::Class = v14;
    }
    else
    {
      CSaveDialogPreviewMetadata::Class = 0;
      v3 = DirectUI::ClassInfo<CSaveDialogPreviewMetadata,CPreviewMetadata,DirectUI::StandardCreator<CSaveDialogPreviewMetadata>>::Create(
             v7,
             v9,
             v11,
             &v13);
      if ( v3 >= 0 )
      {
        v5 = v13;
        v3 = DirectUI::ClassInfoBase::Register(v13);
        if ( v3 < 0 )
          (*(void (__thiscall **)(struct DirectUI::IClassInfo *))(*(_DWORD *)v5 + 44))(v5);
        else
          CSaveDialogPreviewMetadata::Class = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v15);
  }
  return v3;
}
