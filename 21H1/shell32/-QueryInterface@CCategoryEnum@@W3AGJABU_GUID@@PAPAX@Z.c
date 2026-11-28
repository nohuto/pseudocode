/*
 * XREFs of ?QueryInterface@CCategoryEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCategoryEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCategoryEnum::QueryInterface((CCategoryEnum *)(a1 - 4), a2, a3);
}
