/*
 * XREFs of ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10123390
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AAEJH@Z @ 0x101233B2 (-_HandleTabletModeChanged@CCompatibilityPolicyManager@@AAEJH@Z.c)
 */

NTSTATUS __stdcall CCompatibilityPolicyManager::ImmersiveTMCWNFCallback(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        CCompatibilityPolicyManager *a4,
        int *a5,
        ULONG a6)
{
  if ( a5 && a6 == 4 )
    CCompatibilityPolicyManager::_HandleTabletModeChanged(a4, *a5);
  return 0;
}
