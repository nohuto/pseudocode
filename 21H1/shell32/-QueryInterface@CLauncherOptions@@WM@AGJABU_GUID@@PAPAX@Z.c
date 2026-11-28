/*
 * XREFs of ?QueryInterface@CLauncherOptions@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ABEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherOptions::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CLauncherOptions::QueryInterface((CLauncherOptions *)(a1 - 12), a2, a3);
}
