/*
 * XREFs of wil::details::ScopeExitFn__lambda_97c09b8efa7503eaa4b89c970054b380___::_ScopeExitFn__lambda_97c09b8efa7503eaa4b89c970054b380___ @ 0x101B741D
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x101B9A80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AAEJPAUIClientWin.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_97c09b8efa7503eaa4b89c970054b380___::_ScopeExitFn__lambda_97c09b8efa7503eaa4b89c970054b380___(
        int this)
{
  int v2; // eax

  if ( *(_BYTE *)(this + 4) )
  {
    v2 = *(_DWORD *)this;
    *(_BYTE *)(this + 4) = 0;
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 196))(*(_DWORD *)(*(_DWORD *)v2 + 196), v2, 0);
  }
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this);
}
