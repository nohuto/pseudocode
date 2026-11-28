/*
 * XREFs of ?QueryInterface@CMCEnumJob@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMCEnumJob::QueryInterface(int a1, IID *a2, void **a3)
{
  return CMCEnumJob::QueryInterface((CMCEnumJob *)(a1 - 12), a2, a3);
}
