/*
 * XREFs of ??1CAddFolderSuggestionActivatedArgs@@UAE@XZ @ 0x103AFDE5
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@UAEPAXI@Z @ 0x103B03A2 (--_ECAddFolderSuggestionActivatedArgs@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@7@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UAE@XZ @ 0x103AFCF2 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UILaunchActivatedEventAr.c)
 */

void __thiscall CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(
        CAddFolderSuggestionActivatedArgs *this)
{
  HRESULT (__stdcall *v2)(HSTRING); // [esp+10h] [ebp-14h] BYREF
  _DWORD v3[3]; // [esp+14h] [ebp-10h] BYREF
  int v4; // [esp+20h] [ebp-4h]

  v4 = 0;
  if ( *((_DWORD *)this + 48) )
  {
    v3[0] = *((_DWORD *)this + 48);
    v2 = WindowsDeleteString;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, v3);
  }
  v4 = -1;
  if ( *((_DWORD *)this + 46) )
  {
    v2 = (HRESULT (__stdcall *)(HSTRING))*((_DWORD *)this + 46);
    v3[0] = wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v3, &v2);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 44);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 43);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 42);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionActivatedArgs,CActivatedEventArgsWithViewIdBase>(this);
}
