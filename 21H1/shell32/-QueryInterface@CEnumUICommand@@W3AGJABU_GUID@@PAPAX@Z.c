/*
 * XREFs of ?QueryInterface@CEnumUICommand@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CEnumUICommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CEnumUICommand::QueryInterface((CEnumUICommand *)(a1 - 4), a2, a3);
}
