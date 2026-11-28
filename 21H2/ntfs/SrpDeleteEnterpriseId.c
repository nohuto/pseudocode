/*
 * XREFs of SrpDeleteEnterpriseId @ 0x1C0064184
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C0288A50 (EfsOpenEncryptOnCloseFile.c)
 *     EfspFileRequiresEncryption @ 0x1C0289878 (EfspFileRequiresEncryption.c)
 *     EfsFilePostCreate @ 0x1C028A540 (EfsFilePostCreate.c)
 *     EfsRefreshCache @ 0x1C028D9AC (EfsRefreshCache.c)
 *     EEL_FreeProcessInfo @ 0x1C0295B28 (EEL_FreeProcessInfo.c)
 * Callees:
 *     <none>
 */

void __fastcall SrpDeleteEnterpriseId(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
