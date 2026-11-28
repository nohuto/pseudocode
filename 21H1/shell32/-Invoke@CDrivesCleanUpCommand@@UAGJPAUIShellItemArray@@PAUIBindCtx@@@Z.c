/*
 * XREFs of ?Invoke@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69ADBA70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     _LaunchDiskCleanup@12 @ 0x69A7D274 (_LaunchDiskCleanup@12.c)
 *     ?CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z @ 0x69ADA825 (-CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD (-Release@CDriveProps@@QAEKXZ.c)
 */

int __stdcall CDrivesCleanUpCommand::Invoke(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  void *v3; // edi
  void *DriveProps; // eax
  int v5; // ecx
  CDriveProps *v6; // esi
  int DriveNumberW; // eax
  int v8; // ecx
  int v10; // [esp-4h] [ebp-24h]
  CDriveProps *v11[4]; // [esp+10h] [ebp-10h] BYREF

  if ( !a2 )
    return -2147418113;
  v11[0] = 0;
  v11[3] = 0;
  DriveProps = CreateDriveProps((int)a2, (struct CMountPoint *)v11);
  v6 = v11[0];
  v3 = DriveProps;
  if ( (int)DriveProps >= 0 )
  {
    v10 = v5;
    DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)v11[0] + 1));
    LaunchDiskCleanup(v8, DriveNumberW, v10);
  }
  if ( v6 )
    CDriveProps::Release(v6);
  return (int)v3;
}
