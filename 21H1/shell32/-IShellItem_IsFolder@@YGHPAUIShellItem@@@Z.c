/*
 * XREFs of ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x6990BF35
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 *     ?_AddToRecentDocs@CDefView@@AAEJPBU_ITEMID_CHILD@@@Z @ 0x69A47ED4 (-_AddToRecentDocs@CDefView@@AAEJPBU_ITEMID_CHILD@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x69AB013D (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall IShellItem_IsFolder(void *this)
{
  int v2; // [esp+4h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           541065216,
           &v2) >= 0
      && (v2 & 0x20000000) != 0
      && (v2 & 0x400000) == 0;
}
