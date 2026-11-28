/*
 * XREFs of ?DoScreenclipLaunch@ClickNoteCommon@@SGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@00@Z @ 0x103FD034
 * Callers:
 *     _lambda_c8da636edff4530f3026c4ffb8435e5f_::operator() @ 0x1014873C (_lambda_c8da636edff4530f3026c4ffb8435e5f_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@U?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D6AEF (--$As@U-$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProper.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _anonymous_namespace_::CreateScreenClipUri @ 0x103FCD21 (_anonymous_namespace_--CreateScreenClipUri.c)
 *     _anonymous_namespace_::LaunchUriWithDataAsyncHelper @ 0x103FD8F8 (_anonymous_namespace_--LaunchUriWithDataAsyncHelper.c)
 */

void *__fastcall ClickNoteCommon::DoScreenclipLaunch(void **a1, const unsigned __int16 *a2, void **a3)
{
  void *ScreenClipUri; // eax
  void *v4; // esi
  int v5; // esi
  void *v6; // eax
  void *v7; // eax
  int v8; // esi
  void *ActivationFactory; // eax
  int v10; // ebx
  int v11; // esi
  int v12; // edx
  int v13; // edi
  _DWORD **v15; // [esp-4h] [ebp-A4h] BYREF
  const unsigned __int16 *v16; // [esp+0h] [ebp-A0h]
  unsigned __int16 **v17; // [esp+4h] [ebp-9Ch]
  int v18; // [esp+8h] [ebp-98h]
  const unsigned __int16 *v19; // [esp+10h] [ebp-90h]
  void *v20; // [esp+14h] [ebp-8Ch] BYREF
  int v21; // [esp+18h] [ebp-88h] BYREF
  int v22; // [esp+1Ch] [ebp-84h] BYREF
  char v23; // [esp+23h] [ebp-7Dh] BYREF
  int v24; // [esp+24h] [ebp-7Ch] BYREF
  int v25; // [esp+28h] [ebp-78h] BYREF
  _DWORD **v26; // [esp+2Ch] [ebp-74h] BYREF
  HSTRING_HEADER v27; // [esp+30h] [ebp-70h] BYREF
  int v28; // [esp+44h] [ebp-5Ch]
  HSTRING_HEADER v29; // [esp+48h] [ebp-58h] BYREF
  int v30; // [esp+5Ch] [ebp-44h]
  HSTRING_HEADER v31; // [esp+60h] [ebp-40h] BYREF
  int v32; // [esp+74h] [ebp-2Ch]
  HSTRING_HEADER hstringHeader; // [esp+78h] [ebp-28h] BYREF
  int v34; // [esp+8Ch] [ebp-14h]
  int v35; // [esp+9Ch] [ebp-4h]
  int retaddr; // [esp+A4h] [ebp+4h]

  v19 = a2;
  v21 = 0;
  v35 = 0;
  ScreenClipUri = anonymous_namespace_::CreateScreenClipUri(*a1);
  v4 = ScreenClipUri;
  if ( (int)ScreenClipUri >= 0 )
  {
    v26 = 0;
    LOBYTE(v35) = 1;
    v34 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    LOBYTE(v35) = 2;
    v5 = v34;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
    v6 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v26, v5, 0);
    v4 = v6;
    LOBYTE(v35) = 1;
    v34 = 0;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        245,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v6,
        (unsigned int)v16,
        (const char *)v17,
        v18);
LABEL_20:
      LOBYTE(v35) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
      goto LABEL_21;
    }
    v22 = 0;
    LOBYTE(v35) = 3;
    v7 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                   &v26,
                   &v22);
    v4 = v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        247,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        v7,
        (unsigned int)v16,
        (const char *)v17,
        v18);
LABEL_19:
      LOBYTE(v35) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      goto LABEL_20;
    }
    v24 = 0;
    LOBYTE(v35) = 4;
    v32 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v31, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
    LOBYTE(v35) = 5;
    v8 = v32;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
    ActivationFactory = (void *)RoGetActivationFactory(v8, &_GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858, &v24);
    v4 = ActivationFactory;
    LOBYTE(v35) = 4;
    v32 = 0;
    if ( (int)ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        251,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
        ActivationFactory,
        (unsigned int)v16,
        (const char *)v17,
        v18);
LABEL_18:
      LOBYTE(v35) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v24);
      goto LABEL_19;
    }
    v25 = 0;
    LOBYTE(v35) = 6;
    v10 = v24;
    v20 = *a3;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (PCWSTR *)&v20, v19, v16, v17);
    LOBYTE(v35) = 7;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v10 + 72))(
                   *(_DWORD *)(*(_DWORD *)v10 + 72),
                   v10,
                   *(_DWORD *)(v11 + 20),
                   &v25);
    LOBYTE(v35) = 6;
    v28 = 0;
    if ( (int)v4 >= 0 )
    {
      v13 = v22;
      v30 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"FileToken", 0xAu, 9u);
      LOBYTE(v35) = 8;
      v4 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, char *))(*(_DWORD *)v13 + 40))(
                     *(_DWORD *)(*(_DWORD *)v13 + 40),
                     v13,
                     v30,
                     v25,
                     &v23);
      LOBYTE(v35) = 6;
      v30 = 0;
      if ( (int)v4 >= 0 )
      {
        v20 = &v15;
        v15 = v26;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v15);
        LOBYTE(v35) = 6;
        v4 = (void *)anonymous_namespace_::LaunchUriWithDataAsyncHelper(v15);
        if ( (int)v4 >= 0 )
        {
          v4 = 0;
          goto LABEL_17;
        }
        v12 = 261;
      }
      else
      {
        v12 = 259;
      }
    }
    else
    {
      v12 = 257;
    }
    wil::details::in1diag3::Return_Hr(
      v12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
      v4,
      (unsigned int)v16,
      (const char *)v17,
      v18);
LABEL_17:
    LOBYTE(v35) = 4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v25);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    239,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp",
    ScreenClipUri,
    (unsigned int)v16,
    (const char *)v17,
    v18);
LABEL_21:
  v35 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return v4;
}
