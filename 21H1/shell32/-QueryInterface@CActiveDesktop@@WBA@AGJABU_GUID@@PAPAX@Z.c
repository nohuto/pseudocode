/*
 * XREFs of ?QueryInterface@CActiveDesktop@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B34D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CActiveDesktop::QueryInterface(int a1, const struct _GUID *a2, void **a3)
{
  return CActiveDesktop::QueryInterface((CActiveDesktop *)(a1 - 16), a2, a3);
}
