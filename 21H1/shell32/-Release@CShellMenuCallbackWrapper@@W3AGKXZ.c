/*
 * XREFs of ?Release@CShellMenuCallbackWrapper@@W3AGKXZ @ 0x699B4DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CShellMenuCallbackWrapper::Release(int a1)
{
  return CShellMenuCallbackWrapper::Release((CShellMenuCallbackWrapper *)(a1 - 4));
}
