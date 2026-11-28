/*
 * XREFs of ?RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z @ 0x100F8907
 * Callers:
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProvider@@PAUHSTRING__@@2@Z @ 0x100F86A7 (-RuntimeClassInitialize@CSingleViewShellExperience@@QAEJPAUIWeakReferenceSource@@PAUIServiceProv.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z @ 0x101023CF (-AddTestAumid@CSingleViewShellExperience@@QAEJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExp.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QAE@XZ @ 0x100AE4A0 (--1WeakRef@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IAEKXZ @ 0x101152AB (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@In.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_28be8421ce17fae48959600865d71ae1___ @ 0x1013CC15 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Exper.c)
 */

int __thiscall CSingleViewShellExperience::RegisterAumid(
        CSingleViewShellExperience *this,
        HSTRING a2,
        struct EventRegistrationToken *a3)
{
  char v4; // bl
  int v5; // esi
  int v6; // eax
  int v7; // ebx
  int v8; // edi
  int *v9; // eax
  int (__stdcall *v10)(int, HSTRING, int, HSTRING, int, int, _DWORD *); // esi
  int v11; // eax
  char *v12; // edi
  int v13; // esi
  HSTRING v15; // [esp-10h] [ebp-70h]
  int v16; // [esp-8h] [ebp-68h]
  unsigned int v17; // [esp+0h] [ebp-60h]
  const char *v18; // [esp+4h] [ebp-5Ch]
  int v19; // [esp+8h] [ebp-58h]
  _BYTE v20[4]; // [esp+10h] [ebp-50h] BYREF
  int v21; // [esp+14h] [ebp-4Ch]
  int v22[2]; // [esp+18h] [ebp-48h] BYREF
  int v23; // [esp+20h] [ebp-40h] BYREF
  HSTRING string; // [esp+24h] [ebp-3Ch]
  int v25; // [esp+28h] [ebp-38h]
  int v26; // [esp+2Ch] [ebp-34h]
  int v27; // [esp+30h] [ebp-30h]
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-2Ch] BYREF
  int v29; // [esp+48h] [ebp-18h]
  int v30; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v26 = (int)this;
  string = a2;
  v4 = 0;
  v21 = 0;
  v25 = (int)a3;
  a3->value = 0LL;
  v5 = *((_DWORD *)this + 17);
  v23 = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v23);
  v30 = 0;
  if ( (*((_BYTE *)this + 100) & 2) != 0 )
  {
    v29 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShellExperience", 0x10u, 0xFu);
    LOBYTE(v30) = 1;
    v4 = 1;
    v27 = v29;
  }
  else
  {
    v27 = 0;
  }
  v30 = 0;
  v6 = v4 & 1;
  v7 = v26;
  v8 = (*(_DWORD *)(v26 + 100) >> 3) & 1;
  v29 &= -(v6 == 0);
  if ( (*(_BYTE *)(v26 + 100) & 0x10) != 0 )
    goto LABEL_10;
  v26 = *(_DWORD *)(v26 + 72);
  v22[0] = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v22);
  v22[1] = v7;
  LOBYTE(v30) = 2;
  v9 = (int *)Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::ShellExperienceDispatcher___Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs_____lambda_28be8421ce17fae48959600865d71ae1___(
                v20,
                v22);
  LOBYTE(v30) = 3;
  v16 = *v9;
  v15 = *(HSTRING *)(v7 + 8);
  v10 = *(int (__stdcall **)(int, HSTRING, int, HSTRING, int, int, _DWORD *))(*(_DWORD *)v26 + 24);
  v11 = v10 == CShellExperienceDispatcher::RegisterForShellExperienceViewEvents
      ? CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(v26, string, v27, v15, v8, v16, (_DWORD *)v25)
      : ((int (__thiscall *)(int (__stdcall *)(int, HSTRING, int, HSTRING, int, int, _DWORD *), int, HSTRING, int, HSTRING, int, int, int))v10)(
          v10,
          v26,
          string,
          v27,
          v15,
          v8,
          v16,
          v25);
  LOBYTE(v30) = 2;
  v12 = (char *)v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *>>::InternalRelease(v20);
  LOBYTE(v30) = 0;
  Microsoft::WRL::WeakRef::~WeakRef(v22);
  v13 = v12 + 2147483629 != 0 ? (unsigned int)v12 : 0;
  if ( v13 >= 0 )
LABEL_10:
    v13 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      146,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v12 + 2147483629 != 0 ? v12 : 0,
      v17,
      v18,
      v19);
  v30 = -1;
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v23);
  return v13;
}
