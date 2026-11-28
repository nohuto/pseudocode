/*
 * XREFs of _DoesChangeAffectItem @ 0x69CFB79C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PAUIPropertyStore@@@Z @ 0x698D4AA0 (-OnSyncStatusChange@CSyncIntegrationManager@@UAGJABU_GUID@@PAUIShellItem@@W4SYNC_PROVIDER_SYNCST.c)
 * Callees:
 *     _ILIsParent@12 @ 0x698C4E00 (_ILIsParent@12.c)
 */

char __fastcall DoesChangeAffectItem(LPCITEMIDLIST pidl2, LPCITEMIDLIST pidl1, char a3)
{
  char v3; // bl

  v3 = 0;
  if ( (a3 & 1) != 0 && ILIsParent(pidl2, pidl1, 0) || (a3 & 2) != 0 && ILIsParent(pidl1, pidl2, 0) )
    return 1;
  return v3;
}
