/*
 * XREFs of ?GetIids@GammaFlashAsyncOperation@@W7AGJPAKPAPAU_GUID@@@Z @ 0x1015C3E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall GammaFlashAsyncOperation::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return GammaFlashAsyncOperation::GetIids((GammaFlashAsyncOperation *)(a1 - 8), a2, a3);
}
