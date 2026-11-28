/*
 * XREFs of ?QueryInterface@CISFBand@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B47E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface((CISFBand *)(a1 - 28), a2, a3);
}
