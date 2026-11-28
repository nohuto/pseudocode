/*
 * XREFs of ?QueryInterface@CISFBand@@WLI@AGJABU_GUID@@PAPAX@Z @ 0x699B4860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface((CISFBand *)(a1 - 184), a2, a3);
}
