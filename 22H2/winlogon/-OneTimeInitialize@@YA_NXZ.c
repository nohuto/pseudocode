/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140034DE0
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x140034D20 (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400981CC (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x1400982F4 (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(&InitOnce, lambda_eeddc39024a7cf346d956a20c35cb394_::_lambda_invoker_cdecl_, 0LL, 0LL);
}
