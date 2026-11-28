/*
 * XREFs of ?QueryInterface@CMergedFolder@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699AE260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 36), a2, a3);
}
