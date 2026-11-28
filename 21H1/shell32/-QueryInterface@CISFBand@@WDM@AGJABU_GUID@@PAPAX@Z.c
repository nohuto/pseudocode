/*
 * XREFs of ?QueryInterface@CISFBand@@WDM@AGJABU_GUID@@PAPAX@Z @ 0x699B4810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface((CISFBand *)(a1 - 60), a2, a3);
}
