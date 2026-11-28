/*
 * XREFs of ?QueryInterface@CACLMulti@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AEB40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CACLMulti::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLMulti::QueryInterface((CACLMulti *)(a1 - 12), a2, a3);
}
