/*
 * XREFs of ?IsViewOwnedByTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D6A1
 * Callers:
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ @ 0x1023E3A1 (-ShouldDetachFromTargetView@BadgeWindowController@@AAE_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 */

bool __thiscall BadgeWindowController::IsViewOwnedByTargetView(int ***this, struct IApplicationView *a2)
{
  bool IsTargetView; // bl
  struct IApplicationView *v5[3]; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  IsTargetView = 0;
  v5[0] = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  if ( (*(int (__thiscall **)(_DWORD, struct IApplicationView *, struct IApplicationView **))(*(_DWORD *)a2 + 180))(
         *(_DWORD *)(*(_DWORD *)a2 + 180),
         a2,
         v5) >= 0 )
    IsTargetView = BadgeWindowController::IsTargetView(this, (int **)v5[0]);
  v6 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  return IsTargetView;
}
