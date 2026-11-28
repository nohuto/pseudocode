/*
 * XREFs of ?IsForegroundViewOwnedToView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D5EB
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

char __thiscall BadgeWindowController::IsForegroundViewOwnedToView(BadgeWindowController *this, int **a2)
{
  char v2; // bl
  int v3; // esi
  int v4; // esi
  int v6; // [esp+10h] [ebp-14h] BYREF
  int **v7[3]; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v6 = 0;
  v8 = 1;
  v7[0] = 0;
  v2 = 1;
  v3 = *((_DWORD *)this + 6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  if ( (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, &v6) < 0
    || (v4 = v6) == 0
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7),
        (*(int (__thiscall **)(_DWORD, int, int ***))(*(_DWORD *)v4 + 180))(*(_DWORD *)(*(_DWORD *)v4 + 180), v4, v7) < 0)
    || !SHIsSameObject(v7[0], a2) )
  {
    v2 = 0;
  }
  LOBYTE(v8) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
  v8 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v2;
}
