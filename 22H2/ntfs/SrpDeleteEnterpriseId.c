/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C00629C8
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0283A90 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C02848B8 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C02854D0 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C028893C (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C02909D0 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
