/*
 * XREFs of ?QueryInterface@CLauncherUIOptions@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ABF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CLauncherUIOptions::QueryInterface((CLauncherUIOptions *)(a1 - 12), a2, a3);
}
