/*
 * XREFs of ?QueryInterface@CMergedFolder@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699AE230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 24), a2, a3);
}
