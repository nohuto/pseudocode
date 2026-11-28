/*
 * XREFs of ?QueryInterface@CLaunchActivatedEventArgs@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x10155E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLaunchActivatedEventArgs::QueryInterface(int a1, struct _GUID *a2, void **a3)
{
  return CLaunchActivatedEventArgs::QueryInterface((CLaunchActivatedEventArgs *)(a1 - 16), a2, a3);
}
