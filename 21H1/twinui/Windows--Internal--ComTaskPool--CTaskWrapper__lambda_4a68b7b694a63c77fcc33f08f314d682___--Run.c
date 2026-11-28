/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a68b7b694a63c77fcc33f08f314d682___::Run @ 0x10375DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z @ 0x10375CCD (-CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z.c)
 */

void __stdcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4a68b7b694a63c77fcc33f08f314d682___::Run(int a1)
{
  DeviceUninstaller::CompleteOperationAndNotify(*(DeviceUninstaller **)(a1 + 16), 0);
}
