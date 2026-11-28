/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C013DF10
 * Callers:
 *     WfpAleInitialize @ 0x1C012D178 (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeCredentialTable()
{
  return PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
}
