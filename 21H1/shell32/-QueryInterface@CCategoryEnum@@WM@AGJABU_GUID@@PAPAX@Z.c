/*
 * XREFs of ?QueryInterface@CCategoryEnum@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AB930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCategoryEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCategoryEnum::QueryInterface((CCategoryEnum *)(a1 - 12), a2, a3);
}
