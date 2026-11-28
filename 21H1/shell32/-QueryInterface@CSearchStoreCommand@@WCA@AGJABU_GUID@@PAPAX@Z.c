/*
 * XREFs of ?QueryInterface@CSearchStoreCommand@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699AA7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSearchStoreCommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSearchStoreCommand::QueryInterface((CSearchStoreCommand *)(a1 - 32), a2, a3);
}
