/*
 * XREFs of ?ResetViews@CSingleViewShellExperience@@AAEXXZ @ 0x1025D93C
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x100D6B55 (-OnViewCreatedBase@CSingleViewShellExperience@@AAEJ$$QAV-$ComPtr@UIViewWrapper@ViewManagerIntero.c)
 *     wil::details::ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___::_ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___ @ 0x1025C75A (wil--details--ScopeExitFn__lambda_ed2279e4f8aefbcd6721287e8bb14fd7___--_ScopeExitFn__lambda_ed22.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ @ 0x1025D847 (-OnViewDestroyedBase@CSingleViewShellExperience@@AAEJXZ.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ @ 0x1009ED90 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CSingleViewShellExperience::ResetViews(CSingleViewShellExperience *this)
{
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 3);
  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 15) + 16))(*((_DWORD *)this + 15));
}
