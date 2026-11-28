/*
 * XREFs of ?QueryInterface@CMergedFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 8), a2, a3);
}
