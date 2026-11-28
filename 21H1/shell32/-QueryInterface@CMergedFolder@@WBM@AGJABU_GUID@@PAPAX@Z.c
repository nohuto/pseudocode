/*
 * XREFs of ?QueryInterface@CMergedFolder@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699AE240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 28), a2, a3);
}
