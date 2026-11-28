/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UAGJPAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PAUEventRegistrationToken@@@Z @ 0x100A5140
 * Callers:
 *     ?RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z @ 0x100F8907 (-RegisterAumid@CSingleViewShellExperience@@AAEJPAUHSTRING__@@PAUEventRegistrationToken@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___ @ 0x100A54DC (wil--ResultFromException__lambda_44a66246d5086d0835799606611c62a5___.c)
 *     ?Initialize@ShellExperienceListener@@QAEJPAUHSTRING__@@PAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PAU?$ITypedEventHandler@PAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x100A551B (-Initialize@ShellExperienceListener@@QAEJPAUHSTRING__@@PAV-$CRefCountedObject@VShellExperienceAp.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QAEJPAU?$ITypedEventHandler@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@2345@@Foundation@Windows@@PAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x100A579C (-Initialize@ShellExperienceAppidRegistration@@QAEJPAU-$ITypedEventHandler@PAUIViewWrapper@ViewMa.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x100A5807 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QAEAAV012@.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x100A584B (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ @ 0x100AB380 (-Release@-$CRefCountedObject@VShellExperienceAppidRegistration@@@@UAGKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

int __stdcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        int a1,
        HSTRING string,
        int a3,
        HSTRING a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  int v7; // esi
  int v8; // edi
  INT32 v9; // esi
  int v10; // eax
  int v11; // edi
  int v12; // eax
  INT32 v13; // ecx
  INT32 v14; // eax
  int v15; // eax
  int v16; // edi
  int v17; // ecx
  char v18; // al
  int v19; // eax
  INT32 v20; // ecx
  void (__thiscall *v21)(_DWORD, INT32); // esi
  bool v22; // cf
  void (__thiscall *v23)(_DWORD, INT32); // ebx
  int v25; // [esp-8h] [ebp-A8h]
  int v26; // [esp-4h] [ebp-A4h]
  Microsoft::WRL::Details *v27; // [esp+0h] [ebp-A0h]
  const char *v28; // [esp+4h] [ebp-9Ch]
  unsigned int v29; // [esp+8h] [ebp-98h]
  int v30[4]; // [esp+28h] [ebp-78h] BYREF
  char v31; // [esp+38h] [ebp-68h]
  int v32; // [esp+40h] [ebp-60h]
  int v33; // [esp+44h] [ebp-5Ch]
  int v34; // [esp+48h] [ebp-58h]
  INT32 v35; // [esp+4Ch] [ebp-54h]
  _DWORD *v36; // [esp+50h] [ebp-50h]
  HSTRING v37; // [esp+54h] [ebp-4Ch]
  HSTRING string2; // [esp+58h] [ebp-48h]
  INT32 result; // [esp+5Ch] [ebp-44h] BYREF
  int v40; // [esp+60h] [ebp-40h] BYREF
  void (__stdcall *v41)(PSRWLOCK); // [esp+64h] [ebp-3Ch] BYREF
  void (__stdcall *v42)(INT32); // [esp+68h] [ebp-38h] BYREF
  INT32 v43; // [esp+6Ch] [ebp-34h] BYREF
  INT32 v44; // [esp+70h] [ebp-30h] BYREF
  INT32 v45; // [esp+74h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+78h] [ebp-28h] BYREF
  int v47; // [esp+8Ch] [ebp-14h]
  int v48; // [esp+9Ch] [ebp-4h]

  v33 = a3;
  v36 = a7;
  v41 = 0;
  string2 = string;
  *a7 = 0;
  v37 = a4;
  v40 = a6;
  a7[1] = 0;
  if ( !a6 || !v36 )
  {
    v7 = -2147467261;
    goto LABEL_50;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    v7 = -2147024809;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      (void *)v7,
      (unsigned int)v27,
      v28,
      v29);
    return v7;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v7 = -2147024809;
    goto LABEL_50;
  }
  v32 = a1 + 80;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v48 = 0;
  if ( *(_DWORD *)(a1 + 64) )
  {
    v9 = 0;
    v45 = 0;
    LOBYTE(v48) = 1;
    v10 = *(_DWORD *)(a1 + 32);
    v11 = *(_DWORD *)(a1 + 28);
    v34 = v10;
    while ( v11 != v10 )
    {
      v12 = *(_DWORD *)(v11 + 4);
      result = 0;
      if ( WindowsCompareStringOrdinal(*(HSTRING *)(v12 + 8), string2, &result) < 0 )
      {
        Microsoft::WRL::Details::RaiseException(v27, (int)v28, v29);
LABEL_52:
        Microsoft::WRL::Details::RaiseException(v27, (int)v28, v29);
        return wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___();
      }
      v43 = result;
      if ( !result )
      {
        v44 = 0;
        if ( WindowsCompareStringOrdinal(*(HSTRING *)v11, v37, &v44) < 0 )
          goto LABEL_52;
        v35 = v44;
        if ( !v44 )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperienced"
                                            "ispatcher\\lib\\shellexperiencedispatcher.cpp",
                  (void *)0xB7,
                  (unsigned int)v27,
                  v28,
                  v29);
LABEL_24:
          v8 = v15;
LABEL_37:
          v9 = v45;
          goto LABEL_42;
        }
        v13 = *(_DWORD *)(v11 + 4);
        v44 = v13;
        if ( *(_DWORD *)(v13 + 12) != (a5 & 1) )
        {
          v15 = wil::details::in1diag3::Return_Win32(
                  (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperienced"
                                            "ispatcher\\lib\\shellexperiencedispatcher.cpp",
                  (void *)0x3EC,
                  (unsigned int)v27,
                  v28,
                  v29);
          goto LABEL_24;
        }
        if ( v9 != v13 )
        {
          v42 = (void (__stdcall *)(INT32))v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v42);
          v14 = v9;
          v9 = v44;
          v45 = v44;
          if ( v14 )
          {
            v42 = *(void (__stdcall **)(INT32))(*(_DWORD *)v14 + 8);
            if ( (char *)v42 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
              CRefCountedObject<ShellExperienceAppidRegistration>::Release(v14);
            else
              v42(v14);
          }
        }
      }
      v10 = v34;
      v11 += 32;
    }
    if ( !v9 )
    {
      v16 = v33;
      if ( v33 )
      {
        v17 = v47;
        v18 = (char)v41;
      }
      else
      {
        v47 = 0;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Internal.ShellExperience.TopLevelApplication",
          0x35u,
          0x34u);
        v17 = v47;
        v18 = 1;
        v16 = v47;
      }
      v47 = (v18 & 1) == 0 ? v17 : 0;
      v19 = CreateRefCountedObj<ShellExperienceAppidRegistration,>(&v43);
      Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(v19);
      v20 = v43;
      if ( v43 )
      {
        v43 = 0;
        v21 = *(void (__thiscall **)(_DWORD, INT32))(*(_DWORD *)v20 + 8);
        if ( (char *)v21 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
          CRefCountedObject<ShellExperienceAppidRegistration>::Release(v20);
        else
          v21(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      }
      v9 = v45;
      if ( !v45 )
      {
        v8 = -2147024882;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatche"
                                    "r\\lib\\shellexperiencedispatcher.cpp",
          (void *)v8,
          (unsigned int)v27,
          v28,
          v29);
        goto LABEL_37;
      }
      v8 = ShellExperienceAppidRegistration::Initialize(a1 != 80 ? a1 - 4 : 0, string2, v16, a5, *(_DWORD *)(a1 + 64));
      if ( v8 < 0 )
        goto LABEL_36;
    }
    v22 = __CFADD__((*(_DWORD *)(a1 + 72))++, 1);
    *(_DWORD *)(a1 + 76) += v22;
    v26 = *(_DWORD *)(a1 + 76);
    v25 = *(_DWORD *)(a1 + 72);
    v30[0] = 0;
    v31 = 0;
    v8 = ShellExperienceListener::Initialize(v37, v9, v40, v25, v26);
    if ( v8 < 0 || (v8 = wil::ResultFromException__lambda_44a66246d5086d0835799606611c62a5___(), v8 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        (void *)v8,
        (unsigned int)v27,
        v28,
        v29);
      v9 = v45;
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v30);
    WindowsDeleteString(0);
LABEL_42:
    LOBYTE(v48) = 0;
    if ( v9 )
    {
      v23 = *(void (__thiscall **)(_DWORD, INT32))(*(_DWORD *)v9 + 8);
      if ( (char *)v23 == (char *)CRefCountedObject<ShellExperienceAppidRegistration>::Release )
        CRefCountedObject<ShellExperienceAppidRegistration>::Release(v9);
      else
        v23(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    goto LABEL_46;
  }
  v8 = -2147483629;
LABEL_46:
  v48 = -1;
  if ( v32 )
  {
    v41 = ReleaseSRWLockExclusive;
    v40 = v32;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v41, &v40);
  }
  return v8;
}
