/*
 * XREFs of _GetDiskCleanupPath@8 @ 0x69A7D229
 * Callers:
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 *     _SHELL32_GetDiskCleanupPath@8 @ 0x69AD47F0 (_SHELL32_GetDiskCleanupPath@8.c)
 *     ?CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z @ 0x69ADA54F (-CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  int v3; // [esp+0h] [ebp-8h] BYREF

  if ( a1 )
    *a1 = 0;
  v3 = 2 * a2;
  return SKGetValueW(2, L"MyComputer\\cleanuppath", 0, 0, a1, &v3) >= 0;
}
