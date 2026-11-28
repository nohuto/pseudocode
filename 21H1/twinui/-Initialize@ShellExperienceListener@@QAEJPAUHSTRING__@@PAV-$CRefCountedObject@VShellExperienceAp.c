/*
 * XREFs of ?Initialize@ShellExperienceListener@@QAEJPAUHSTRING__@@PAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x100A551B
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall ShellExperienceListener::Initialize(int this, HSTRING a2, int a3, int a4, int a5, int a6)
{
  void *v7; // eax
  void *v8; // edi
  int v9; // edi
  int v10; // ecx
  void *v11; // eax
  void *v12; // esi
  void (__thiscall *v14)(_DWORD, int); // edi
  unsigned int v15; // [esp+0h] [ebp-14h]
  const char *v16; // [esp+4h] [ebp-10h]
  int v17; // [esp+8h] [ebp-Ch] BYREF
  int v18; // [esp+Ch] [ebp-8h] BYREF
  int v19; // [esp+10h] [ebp-4h] BYREF

  v7 = (void *)Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &a2);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v7,
      v15,
      v16,
      v17);
    return v8;
  }
  else
  {
    v9 = a3;
    if ( *(_DWORD *)(this + 4) != a3 )
    {
      v19 = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
      v10 = *(_DWORD *)(this + 4);
      *(_DWORD *)(this + 4) = v9;
      if ( v10 )
      {
        v14 = *(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8);
        if ( (char *)v14 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
          CRefCountedObject<ShellExperienceAppidRegistration>::Release(v10);
        else
          v14(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
      }
    }
    *(_DWORD *)(this + 16) = a5;
    *(_DWORD *)(this + 20) = a6;
    v18 = 2;
    v17 = a4;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 8);
    v11 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &v17,
                    &v18);
    v12 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v11,
        v15,
        v16,
        v17);
      return v12;
    }
    else
    {
      return 0;
    }
  }
}
