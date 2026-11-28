/*
 * XREFs of ?OnGetCountDone@CItemCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x69990310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemCollectionSink::OnGetCountDone(int a1, int a2, int a3, int a4)
{
  SetEvent(*(HANDLE *)(a1 + 28));
  *(_DWORD *)(a1 + 32) = a4;
  return 0;
}
