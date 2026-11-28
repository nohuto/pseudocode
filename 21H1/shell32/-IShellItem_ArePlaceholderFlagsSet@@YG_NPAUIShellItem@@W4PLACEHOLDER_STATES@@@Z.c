/*
 * XREFs of ?IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x6990B59D
 * Callers:
 *     ?GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z @ 0x6991083B (-GetUnavailableCloudFileItems@@YGJPAUIShellItemArray@@_NPAW4ItemUnavailabilityReason@@PAPAU1@@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C1640F (-_CheckAndDeleteFile@CFSTransfer@@AAEJKPAUIShellItem@@PBGPAPAU2@@Z.c)
 * Callees:
 *     ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE (-IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall IShellItem_ArePlaceholderFlagsSet(int a1, int a2)
{
  char v3; // bl
  struct IShellItem *v5; // [esp+0h] [ebp-10h]
  unsigned int *v6; // [esp+4h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-8h]

  v3 = 0;
  if ( IShellItem_GetFilePlaceholderStatus(v5, v6) >= 0 )
    return (a2 & v7) == a2;
  return v3;
}
