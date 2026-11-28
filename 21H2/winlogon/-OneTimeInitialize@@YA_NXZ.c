/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x1400262F0
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140026230 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14009984C (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x140099974 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_eeddc39024a7cf346d956a20c35cb394_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
