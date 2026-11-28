/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIShellPositionerManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AECFD
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___ @ 0x1012C5D8 (ShellPositionerHelpers--PerformCallbackOnView__lambda_e09a95df8d4207267a911f215232f141___.c)
 *     _lambda_eb276bf64747074e3dd212545ae0ce7a_::operator() @ 0x1013C349 (_lambda_eb276bf64747074e3dd212545ae0ce7a_--operator().c)
 *     _lambda_2066f8c35504d0d17e7c4e5df820bee2_::operator() @ 0x1014F846 (_lambda_2066f8c35504d0d17e7c4e5df820bee2_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellPositionerManager>>(int *a1)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(a1);
  return a1;
}
