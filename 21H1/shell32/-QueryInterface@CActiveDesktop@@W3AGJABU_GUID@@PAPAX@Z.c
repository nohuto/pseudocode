/*
 * XREFs of ?QueryInterface@CActiveDesktop@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B34B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CActiveDesktop::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CActiveDesktop::QueryInterface((CActiveDesktop *)(a1 - 4), a2, a3);
}
