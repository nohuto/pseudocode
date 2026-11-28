/*
 * XREFs of ?ReactivateApp@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x10253787
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x10251B2E (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AAEJW4PenWorkspaceVerb@Exper.c)
 *     ?OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10253110 (-OnViewHidden@CPenWorkspaceExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z @ 0x10253C92 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AAEJJJ@Z.c)
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z @ 0x1025412F (-ShowInternal@CPenWorkspaceExperienceManager@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapSz@G@@@Z @ 0x100EDE43 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJ0PAPAUIInspectable@@@Z0@Z @ 0x1024E7F4 (--$SetValue@PAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPAUHSTRING__@@11PAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1025B3FF (-RaiseReactivatedEvent@ExperienceManagerUtils@@YGJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 */

int __thiscall CPenWorkspaceExperienceManager::ReactivateApp(
        CPenWorkspaceExperienceManager *this,
        const unsigned __int16 *a2)
{
  _DWORD *v3; // ecx
  int v5; // esi
  void *v6; // eax
  void *v7; // esi
  int v8; // edx
  HSTRING v9; // esi
  int v10; // eax
  int v11; // ecx
  HSTRING v12; // esi
  int v13; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-7Ch]
  HSTRING v15; // [esp+0h] [ebp-7Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-78h]
  struct Windows::Foundation::Collections::IPropertySet *v17; // [esp+4h] [ebp-78h]
  struct Windows::Foundation::Collections::IPropertySet *v18; // [esp+8h] [ebp-74h]
  int v19; // [esp+10h] [ebp-6Ch] BYREF
  HSTRING v20; // [esp+14h] [ebp-68h] BYREF
  int v21; // [esp+18h] [ebp-64h] BYREF
  HSTRING string; // [esp+1Ch] [ebp-60h] BYREF
  HSTRING v23; // [esp+20h] [ebp-5Ch] BYREF
  HSTRING_HEADER v24; // [esp+24h] [ebp-58h] BYREF
  HSTRING_HEADER v25; // [esp+3Ch] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+54h] [ebp-28h] BYREF
  int v27; // [esp+68h] [ebp-14h]
  int v28; // [esp+78h] [ebp-4h]
  int retaddr; // [esp+80h] [ebp+4h]

  v21 = (int)a2;
  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
  {
    v19 = (int)a2;
    _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (int)v3,
      (unsigned __int8 *)&word_100553BE,
      0,
      (int)v3,
      (const WCHAR **)&v19);
  }
  if ( *((_DWORD *)this + 106) == 3 )
    return -2147483636;
  if ( !*a2 )
    return -2147418113;
  v23 = 0;
  v28 = 0;
  v27 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v5 = v27;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  v6 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(&v23, v5, 0);
  v7 = v6;
  if ( (int)v6 >= 0 )
  {
    v20 = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v20);
    string = 0;
    LOBYTE(v28) = 2;
    v7 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v21, v21);
    if ( (int)v7 >= 0 )
    {
      v9 = string;
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &v25,
              (PCWSTR *)off_10024D74,
              (const unsigned __int16 *)v21,
              v14,
              v16);
      LOBYTE(v28) = 3;
      v7 = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                     *(HSTRING *)(v10 + 20),
                     v11,
                     (int)v9);
      LOBYTE(v28) = 2;
      if ( (int)v7 >= 0 )
      {
        v12 = v23;
        v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v24,
                (PCWSTR *)off_10024D78,
                (const unsigned __int16 *)v21,
                v14,
                v16);
        LOBYTE(v28) = 4;
        v7 = (void *)ExperienceManagerUtils::RaiseReactivatedEvent(
                       *((ExperienceManagerUtils **)this + 21),
                       *((HSTRING *)this + 22),
                       *(HSTRING *)(v13 + 20),
                       v12,
                       0,
                       v15,
                       v17,
                       v18);
        if ( (int)v7 >= 0 )
        {
          v7 = 0;
          goto LABEL_17;
        }
        v8 = 1516;
      }
      else
      {
        v8 = 1515;
      }
    }
    else
    {
      v8 = 1514;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v7,
      (unsigned int)v14,
      (const char *)v16,
      (int)v18);
LABEL_17:
    WindowsDeleteString(string);
    string = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    1510,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v6,
    (unsigned int)v14,
    (const char *)v16,
    (int)v18);
LABEL_18:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  return (int)v7;
}
