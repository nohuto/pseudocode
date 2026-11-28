/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C013F750
 * Callers:
 *     WfpAleInitialize @ 0x1C012E9D8 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeCredentialTable()
{
  return PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
}
