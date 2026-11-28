/*
 * XREFs of ?QueryInterface@CISFBand@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B47D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface((CISFBand *)(a1 - 24), a2, a3);
}
