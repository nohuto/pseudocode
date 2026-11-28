/*
 * XREFs of ?QueryInterface@CISFBand@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CISFBand::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CISFBand::QueryInterface((CISFBand *)(a1 - 12), a2, a3);
}
