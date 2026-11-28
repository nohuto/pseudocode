/*
 * XREFs of ?Register@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E9DA4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YGJXZ @ 0x698B0A2E (-_InitializeDUIFrameClasses@@YGJXZ.c)
 *     ?Register@?$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V?$StandardCreator@VCSaveDialogPreviewMetadataInner@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x698E955D (-Register@-$ClassInfo@VCSaveDialogPreviewMetadataInner@@VCPreviewMetadataInner@@V-$StandardCreat.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Register@CElementWithSite@@SGJXZ @ 0x698B0EC0 (-Register@CElementWithSite@@SGJXZ.c)
 *     ?Create@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@CGJPAUHINSTANCE__@@PBG_NPBQBUPropertyInfo@2@IPAPAV12@@Z @ 0x698E9E56 (-Create@-$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V-$StandardCreator@VCPreviewMetad.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::Register(
        int a1,
        int a2,
        int a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // eax
  DirectUI::ClassInfoBase *v5; // ebx
  int v7; // [esp-10h] [ebp-3Ch]
  int v8; // [esp-Ch] [ebp-38h]
  int v9; // [esp-8h] [ebp-34h]
  DirectUI::ClassInfoBase *v10; // [esp+10h] [ebp-1Ch] BYREF
  struct DirectUI::IClassInfo *v11; // [esp+14h] [ebp-18h] BYREF
  _BYTE v12[16]; // [esp+18h] [ebp-14h] BYREF
  int v13; // [esp+28h] [ebp-4h]

  v3 = 0;
  if ( CElementWithSite::Class )
    (**(void (__thiscall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  else
    v3 = CElementWithSite::Register();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v12, FactoryLock);
    v13 = 0;
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v11,
           0,
           0,
           CElementWithSite::Class,
           (HINSTANCE)&_ImageBase,
           L"PreviewMetadataInner",
           0) )
    {
      v3 = 0;
      CPreviewMetadataInner::Class = v11;
    }
    else
    {
      CPreviewMetadataInner::Class = 0;
      v3 = DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::Create(
             v7,
             v8,
             v9,
             &v10);
      if ( v3 >= 0 )
      {
        v5 = v10;
        v3 = DirectUI::ClassInfoBase::Register(v10);
        if ( v3 < 0 )
          (*(void (__thiscall **)(DirectUI::ClassInfoBase *))(*(_DWORD *)v5 + 44))(v5);
        else
          CPreviewMetadataInner::Class = v5;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v12);
  }
  return v3;
}
