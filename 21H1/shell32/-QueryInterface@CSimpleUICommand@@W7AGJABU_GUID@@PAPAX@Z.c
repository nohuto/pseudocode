/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleUICommand::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSimpleUICommand::QueryInterface((CSimpleUICommand *)(a1 - 8), a2, a3);
}
