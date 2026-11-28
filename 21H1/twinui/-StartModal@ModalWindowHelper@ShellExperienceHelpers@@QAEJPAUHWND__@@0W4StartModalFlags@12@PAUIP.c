/*
 * XREFs of ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitializeOnDedicatedSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@AAPAUHWND__@@AAPAU5@AAPAUIPrivilegedForegroundOperations@@@ComTaskPool@Internal@Windows@@SGJPAPAUIProxyModalWindow@1ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x10142884 (--$MakeAndInitializeOnDedicatedSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIPr.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x10143BB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup@@@details.c)
 *     ?FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YGXPAUHWND__@@0@Z @ 0x102CCB6A (-FixRelativeZOrderingBeforeOwnership@ShellExperienceHelpers@@YGXPAUHWND__@@0@Z.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AAE_NPAUIPrivilegedForegroundOperations@@PAUHWND__@@@Z @ 0x102CF2C6 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AAE_NPAUIP.c)
 *     ?SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z @ 0x102CF397 (-SetWindowOwner@ShellExperienceHelpers@@YGJPAUHWND__@@0@Z.c)
 */

void *__thiscall ShellExperienceHelpers::ModalWindowHelper::StartModal(
        int *this,
        HWND a2,
        HWND a3,
        char a4,
        int a5,
        struct IPrivilegedForegroundOperations *a6)
{
  int v7; // esi
  void *ActivationFactory; // esi
  int v9; // edx
  int v10; // esi
  int v11; // eax
  void *v13; // eax
  int v14; // eax
  HWND ForegroundWindow; // eax
  ShellExperienceHelpers::ModalWindowHelper *v16; // ecx
  int v17; // edx
  DWORD WindowThreadProcessId; // esi
  HWND v19; // esi
  HWND v20; // eax
  unsigned int v21; // [esp+10h] [ebp-48h]
  const char *v22; // [esp+14h] [ebp-44h]
  int v23; // [esp+18h] [ebp-40h]
  HWND Ancestor; // [esp+1Ch] [ebp-3Ch] BYREF
  HWND hWnd; // [esp+20h] [ebp-38h] BYREF
  int v26; // [esp+24h] [ebp-34h] BYREF
  struct IPrivilegedForegroundOperations *v27; // [esp+28h] [ebp-30h] BYREF
  HWND v28; // [esp+2Ch] [ebp-2Ch]
  char v29[4]; // [esp+30h] [ebp-28h] BYREF
  HWND hwnd; // [esp+34h] [ebp-24h]
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-1Ch] BYREF
  int v32; // [esp+50h] [ebp-8h]
  void *retaddr; // [esp+5Ch] [ebp+4h]

  hWnd = a2;
  v28 = a3;
  Ancestor = a3;
  v27 = a6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ModalWindowHelper_CUIHostLookup>::GetImpl'::`2'::impl,
    1u,
    (int)a3,
    (int)a3);
  if ( (a4 & 1) == 0 )
  {
    v26 = 0;
    v32 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.Popups.PopupClient",
      0x2Au,
      0x29u);
    v7 = v32;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    ActivationFactory = (void *)RoGetActivationFactory(v7, &_GUID_b2571928_3f1d_4f6d_8930_fd9f7d5a69fc, &v26);
    if ( (int)ActivationFactory < 0 )
    {
      v9 = 264;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        v9,
        (int)retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        ActivationFactory,
        v21,
        v22,
        v23);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      return ActivationFactory;
    }
    v10 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
    v11 = (*(int (__thiscall **)(_DWORD, int, HWND, int *))(*(_DWORD *)v10 + 28))(
            *(_DWORD *)(*(_DWORD *)v10 + 28),
            v10,
            Ancestor,
            this + 1);
    ActivationFactory = (void *)v11;
    if ( v11 != -2147024891 )
    {
      if ( v11 < 0 )
      {
        v9 = 271;
        goto LABEL_9;
      }
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)this[1] + 36))(
                                    *(_DWORD *)(*(_DWORD *)this[1] + 36),
                                    this[1],
                                    v29);
      if ( (int)ActivationFactory < 0 )
      {
        v9 = 274;
        goto LABEL_9;
      }
      if ( hwnd )
        Ancestor = GetAncestor(hwnd, 2u);
      v13 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)this[1] + 28))(
                      *(_DWORD *)(*(_DWORD *)this[1] + 28),
                      this[1]);
      if ( (int)v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
          v13,
          v21,
          v22,
          v23);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  }
  if ( !IsShellManagedWindow(hWnd) || IsShellManagedWindow(Ancestor) )
  {
    if ( a5 )
    {
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, HWND, HWND))(*(_DWORD *)a5 + 12))(
                                    *(_DWORD *)(*(_DWORD *)a5 + 12),
                                    a5,
                                    hWnd,
                                    Ancestor);
      if ( (int)ActivationFactory < 0 )
      {
        v17 = 325;
        goto LABEL_28;
      }
    }
    else
    {
      ActivationFactory = (void *)ShellExperienceHelpers::SetWindowOwner(hWnd, Ancestor);
      if ( (int)ActivationFactory < 0 )
      {
        v17 = 329;
        goto LABEL_28;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
    v14 = Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
            (void **)this,
            (int)&hWnd,
            (int)&Ancestor,
            (int)&v27);
    ActivationFactory = (void *)v14;
    if ( v14 == -2147024891 )
    {
      SetWindowPos(hWnd, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x13u);
      *((_BYTE *)this + 21) = 1;
      goto LABEL_20;
    }
    if ( v14 < 0 )
    {
      v17 = 311;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        v17,
        (int)retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        ActivationFactory,
        v21,
        v22,
        v23);
      return ActivationFactory;
    }
    ShellExperienceHelpers::FixRelativeZOrderingBeforeOwnership(hWnd, Ancestor);
  }
LABEL_20:
  if ( (a4 & 8) != 0 )
    goto LABEL_38;
  ForegroundWindow = GetForegroundWindow();
  if ( (a4 & 2) != 0 )
  {
    if ( ForegroundWindow )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(ForegroundWindow, 0);
      if ( WindowThreadProcessId != GetWindowThreadProcessId(Ancestor, 0) )
        goto LABEL_38;
      goto LABEL_37;
    }
  }
  else
  {
    if ( ForegroundWindow == Ancestor )
      goto LABEL_37;
    if ( ForegroundWindow )
      goto LABEL_38;
  }
  if ( (a4 & 4) == 0 )
  {
LABEL_38:
    v19 = GetAncestor(Ancestor, 3u);
    v20 = GetForegroundWindow();
    if ( v19 != GetAncestor(v20, 3u) )
      FlashWindow(v19, 1);
    goto LABEL_40;
  }
LABEL_37:
  if ( !ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v16, v27, hWnd) )
    goto LABEL_38;
LABEL_40:
  if ( *this )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*this + 16))(*(_DWORD *)(*(_DWORD *)*this + 16), *this);
  SetPropW(Ancestor, L"ModalExperienceWindowProp", hWnd);
  *((_BYTE *)this + 20) = 0;
  if ( (a4 & 8) == 0 )
    *((_BYTE *)this + 20) = !EnableWindow(Ancestor, 0);
  this[2] = (int)hWnd;
  this[4] = (int)Ancestor;
  this[3] = (int)v28;
  return 0;
}
