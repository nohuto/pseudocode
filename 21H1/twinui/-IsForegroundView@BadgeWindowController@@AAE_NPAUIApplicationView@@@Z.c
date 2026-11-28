/*
 * XREFs of ?IsForegroundView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D58D
 * Callers:
 *     ?ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023E2D0 (-ShouldAttachToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

bool __thiscall BadgeWindowController::IsForegroundView(BadgeWindowController *this, int **a2)
{
  bool v2; // bl
  int v3; // esi
  int **v5[3]; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  v2 = 0;
  v5[0] = 0;
  v6 = 0;
  v3 = *((_DWORD *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  if ( (*(int (__thiscall **)(_DWORD, int, int ***))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v5) >= 0 )
    v2 = SHIsSameObject(v5[0], a2) != 0;
  v6 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  return v2;
}
