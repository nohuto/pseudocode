/*
 * XREFs of ?QueryInterface@CMergedFolder@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AE250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 32), a2, a3);
}
