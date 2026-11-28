/*
 * XREFs of ?QueryInterface@CLaunchActivatedEventArgs@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B59A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CLaunchActivatedEventArgs::QueryInterface((CLaunchActivatedEventArgs *)(a1 - 12), a2, a3);
}
