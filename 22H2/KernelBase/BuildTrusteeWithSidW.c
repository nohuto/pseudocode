/*
 * XREFs of BuildTrusteeWithSidW @ 0x180082D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithSidW(PTRUSTEE_W pTrustee, PSID pSid)
{
  pTrustee->ptstrName = (LPWCH)pSid;
  pTrustee->pMultipleTrustee = 0LL;
  *(_QWORD *)&pTrustee->MultipleTrusteeOperation = 0LL;
  pTrustee->TrusteeType = TRUSTEE_IS_UNKNOWN;
}
