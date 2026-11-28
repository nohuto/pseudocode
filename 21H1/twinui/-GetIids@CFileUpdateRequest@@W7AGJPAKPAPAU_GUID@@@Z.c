/*
 * XREFs of ?GetIids@CFileUpdateRequest@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015FA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFileUpdateRequest::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CFileUpdateRequest::GetIids((CFileUpdateRequest *)(a1 - 8), a2, a3);
}
