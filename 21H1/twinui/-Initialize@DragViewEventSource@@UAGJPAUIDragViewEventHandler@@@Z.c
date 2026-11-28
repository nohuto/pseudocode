/*
 * XREFs of ?Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z @ 0x101110B0
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90 (-SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100A588A (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAE.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10111207 (-DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101346EB (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabShell@@@details@wil@@QAEX_NW4Reporting.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHSTRING__@@XZ @ 0x10134780 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1-WindowsDele.c)
 */

void *__stdcall DragViewEventSource::Initialize(DragViewEventSource *this, struct IDragViewEventHandler *a2)
{
  int v2; // ecx
  void *Instance; // eax
  void *ActivationFactory; // esi
  int v5; // esi
  int v6; // edx
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-40h]
  unsigned int v12; // [esp+0h] [ebp-40h]
  void **v13; // [esp+4h] [ebp-3Ch]
  const char *v14; // [esp+4h] [ebp-3Ch]
  int v15; // [esp+8h] [ebp-38h]
  int v16; // [esp+14h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+18h] [ebp-28h] BYREF
  int v18; // [esp+2Ch] [ebp-14h]
  int v19; // [esp+3Ch] [ebp-4h]
  int retaddr; // [esp+44h] [ebp+4h]

  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 9) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  Instance = (void *)DragViewTracker_CreateInstance(v11, v13);
  ActivationFactory = Instance;
  if ( (int)Instance >= 0 )
  {
    v16 = 0;
    v19 = 0;
    v18 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.UI.ViewManagement.ApplicationViewTransferContext",
      0x39u,
      0x38u);
    v5 = v18;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    ActivationFactory = (void *)RoGetActivationFactory(v5, &_GUID_15a89d92_dd79_4b0b_bc47_d5f195f14661, &v16);
    if ( (int)ActivationFactory >= 0 )
    {
      v7 = v16;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__stdcall *)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned int,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put((char *)this + 40);
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v7 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v7 + 24),
                                    v7,
                                    v8);
      if ( (int)ActivationFactory >= 0 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabShell>::ReportUsage(0, 3, v9);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
          (int *)this + 8,
          (int)a2);
        ActivationFactory = 0;
        goto LABEL_11;
      }
      v6 = 350;
    }
    else
    {
      v6 = 346;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      ActivationFactory,
      v12,
      v14,
      v15);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    return ActivationFactory;
  }
  wil::details::in1diag3::Return_Hr(
    342,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    Instance,
    v12,
    v14,
    v15);
  return ActivationFactory;
}
