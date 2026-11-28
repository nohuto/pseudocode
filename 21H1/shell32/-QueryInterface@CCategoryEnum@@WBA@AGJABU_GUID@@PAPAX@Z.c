/*
 * XREFs of ?QueryInterface@CCategoryEnum@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AB920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCategoryEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CCategoryEnum::QueryInterface((CCategoryEnum *)(a1 - 16), a2, a3);
}
