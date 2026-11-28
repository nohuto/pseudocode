/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700512d757193e2f43709634c7314ae4___::Run @ 0x10375DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z @ 0x10375CCD (-CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_700512d757193e2f43709634c7314ae4___::Run(int a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 16), -2147467259);
}
