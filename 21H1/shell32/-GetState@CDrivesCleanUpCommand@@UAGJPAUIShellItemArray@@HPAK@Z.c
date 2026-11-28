/*
 * XREFs of ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z @ 0x69ADA54F (-CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z.c)
 *     ?CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z @ 0x69ADA825 (-CreateDriveProps@@YGJPAUIShellItemArray@@PAPAVCDriveProps@@@Z.c)
 *     ?Release@CDriveProps@@QAEKXZ @ 0x69ADBBCD (-Release@CDriveProps@@QAEKXZ.c)
 */

int __stdcall CDrivesCleanUpCommand::GetState(
        CDrivesCleanUpCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // edi
  void *DriveProps; // eax
  CDriveProps *v6; // esi
  CDriveProps *v8; // [esp+10h] [ebp-18h] BYREF
  int v9; // [esp+14h] [ebp-14h]
  int v10; // [esp+24h] [ebp-4h]

  EstimatedCount = 0;
  v9 = 0;
  *a4 = 1;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2);
    if ( EstimatedCount >= 0 )
    {
      if ( v9 )
      {
        if ( a3 )
        {
          v8 = 0;
          v10 = 0;
          DriveProps = CreateDriveProps((int)a2, (struct CMountPoint *)&v8);
          v6 = v8;
          EstimatedCount = (int)DriveProps;
          if ( (int)DriveProps >= 0 && CanTheDriveBeCleanedUp(v8) )
            *a4 = 0;
          if ( v6 )
            CDriveProps::Release(v6);
        }
        else
        {
          return -2147483638;
        }
      }
    }
  }
  return EstimatedCount;
}
