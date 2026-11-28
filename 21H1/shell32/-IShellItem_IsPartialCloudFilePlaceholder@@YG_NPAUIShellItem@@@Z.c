/*
 * XREFs of ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z @ 0x6990BB29 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AAEXPAUIShellItem@@@Z.c)
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 *     ?Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z @ 0x69B339A0 (-Initialize@CLocalCopyHelper@@UAGJPAUIShellItem@@K@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z @ 0x69B33D10 (-NotifyDownloaded@CLocalCopyHelper@@UAGJW4LCFLAGS@@PAPAUIShellItem@@@Z.c)
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __cdecl IShellItem_IsPartialCloudFilePlaceholder()
{
  char v0; // bl
  struct IShellItem *v2; // [esp+0h] [ebp-10h]
  unsigned int *v3; // [esp+4h] [ebp-Ch]
  char v4; // [esp+8h] [ebp-8h]

  v0 = 0;
  if ( IShellItem_GetFilePlaceholderStatus(v2, v3) >= 0 && (v4 & 8) != 0 )
    return (v4 & 2) == 0;
  return v0;
}
