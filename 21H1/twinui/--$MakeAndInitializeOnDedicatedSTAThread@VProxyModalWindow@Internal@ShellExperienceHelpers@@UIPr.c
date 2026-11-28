/*
 * XREFs of ??$MakeAndInitializeOnDedicatedSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@AAPAUHWND__@@AAPAU5@AAPAUIPrivilegedForegroundOperations@@@ComTaskPool@Internal@Windows@@SGJPAPAUIProxyModalWindow@1ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x10142884
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIPrivilegedWindowOwnershipOperations@@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0170 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QAEJPAUHWND__@@0W4StartModalFlags@12@PAUIP.c)
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIProxyModalWindow@1ShellExperienceHelpers@@ABV_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@Z @ 0x101429C6 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 */

int __fastcall Windows::Internal::ComTaskPool::MakeAndInitializeOnDedicatedSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
        void **a1,
        int a2,
        int a3,
        int a4)
{
  int v6[3]; // [esp+4h] [ebp-Ch] BYREF

  v6[1] = a3;
  v6[0] = a2;
  v6[2] = a4;
  SHTaskPoolGetUniqueContext();
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_a3a8e93a196d522623d7996ba3ba9aca_>(
           a1,
           (int)v6);
}
