/*
 * XREFs of ?QueueEvent@CShellExperienceDispatcher@@UAGJHPBGPAUIUnknown@@@Z @ 0x100B97E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100B9623 (-_GetViewWrapper@CShellExperienceDispatcher@@AAEJHPAPAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@6@@Z @ 0x100BE330 (-_NotifyListener@CShellExperienceDispatcher@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Intern.c)
 *     ??$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIPropertySet@Collections@01@@Z @ 0x100C5516 (--$ActivateInstance@UIPropertySet@Collections@Foundation@Windows@@@Foundation@Windows@@YGJPAUHST.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_BufferQueuedEvent@CShellExperienceDispatcher@@AAEJHPAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1019E8DB (-_BufferQueuedEvent@CShellExperienceDispatcher@@AAEJHPAUHSTRING__@@PAUIPropertySet@Collections@F.c)
 */

void *__stdcall CShellExperienceDispatcher::QueueEvent(
        RTL_SRWLOCK *this,
        int a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  void *ViewWrapper; // eax
  void *v5; // esi
  void *v6; // eax
  struct Windows::Foundation::Collections::IPropertySet *v7; // eax
  int v8; // esi
  void *v9; // eax
  void *v11; // eax
  unsigned int v12; // [esp+0h] [ebp-50h]
  const char *v13; // [esp+4h] [ebp-4Ch]
  int v14; // [esp+8h] [ebp-48h]
  int v15; // [esp+10h] [ebp-40h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v16; // [esp+14h] [ebp-3Ch] BYREF
  HSTRING string; // [esp+18h] [ebp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v18; // [esp+1Ch] [ebp-34h] BYREF
  int v19; // [esp+20h] [ebp-30h] BYREF
  int v20; // [esp+24h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-28h] BYREF
  int v22; // [esp+3Ch] [ebp-14h]
  int v23; // [esp+4Ch] [ebp-4h]

  v16 = 0;
  v15 = (int)a3;
  v23 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(this - 22, a2, &v16);
  v5 = ViewWrapper;
  if ( (int)ViewWrapper < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      ViewWrapper,
      v12,
      v13,
      v14);
    goto LABEL_15;
  }
  string = 0;
  LOBYTE(v23) = 1;
  v6 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(&string, (const WCHAR **)&v15, v15);
  v5 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v6,
      v12,
      v13,
      v14);
    goto LABEL_14;
  }
  v7 = 0;
  v18 = 0;
  LOBYTE(v23) = 2;
  if ( !a4 )
    goto LABEL_9;
  v19 = 0;
  LOBYTE(v23) = 3;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
  v5 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a4->QueryInterface)(
                 a4->QueryInterface,
                 a4,
                 &_GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                 &v19);
  if ( (int)v5 < 0
    || (v22 = 0,
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"Windows.Foundation.Collections.ValueSet",
          0x28u,
          0x27u),
        v8 = v22,
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18),
        v5 = (void *)Windows::Foundation::ActivateInstance<Windows::Foundation::Collections::IPropertySet>(v8, &v18),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v5,
      v12,
      v13,
      v14);
LABEL_20:
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
    goto LABEL_13;
  }
  v20 = 0;
  LOBYTE(v23) = 4;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  v5 = (void *)RoCreatePropertySetSerializer(&v20);
  if ( (int)v5 < 0
    || (v5 = (void *)(*(int (__thiscall **)(_DWORD, int, struct Windows::Foundation::Collections::IPropertySet *, int))(*(_DWORD *)v20 + 28))(
                       *(_DWORD *)(*(_DWORD *)v20 + 28),
                       v20,
                       v18,
                       v19),
        (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v5,
      v12,
      v13,
      v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
  LOBYTE(v23) = 2;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v19);
  v7 = v18;
LABEL_9:
  if ( v16 )
  {
    v9 = (void *)CShellExperienceDispatcher::_NotifyListener(v16, 2, string, v7);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v9,
        v12,
        v13,
        v14);
  }
  else
  {
    v11 = (void *)CShellExperienceDispatcher::_BufferQueuedEvent(
                    (CShellExperienceDispatcher *)&this[-22],
                    a2,
                    string,
                    v7);
    v5 = v11;
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
        v11,
        v12,
        v13,
        v14);
      goto LABEL_13;
    }
  }
  v5 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
LABEL_14:
  WindowsDeleteString(string);
  string = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
  return v5;
}
