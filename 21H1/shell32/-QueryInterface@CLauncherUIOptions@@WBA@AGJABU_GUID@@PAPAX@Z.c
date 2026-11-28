/*
 * XREFs of ?QueryInterface@CLauncherUIOptions@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699ABF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLauncherUIOptions::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CLauncherUIOptions::QueryInterface((CLauncherUIOptions *)(a1 - 16), a2, a3);
}
