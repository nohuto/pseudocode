/*
 * XREFs of ?CanTheDriveBeCleanedUp@@YG_NPAVCDriveProps@@@Z @ 0x69ADA54F
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69ADB570 (-GetState@CDrivesCleanUpCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_DrvPrshtSetDiskCleanup@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC870 (-_DrvPrshtSetDiskCleanup@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetDiskCleanupPath@8 @ 0x69A7D229 (_GetDiskCleanupPath@8.c)
 */

char __thiscall CanTheDriveBeCleanedUp(void *this)
{
  char v1; // bl
  int v3; // [esp+Ch] [ebp-8h] BYREF

  v3 = 16;
  v1 = 0;
  if ( (*(int (__thiscall **)(void *, int *))(*(_DWORD *)this + 24))(this, &v3) >= 0 && (v3 & 0x10) != 0 )
    return GetDiskCleanupPath(0, 0);
  return v1;
}
