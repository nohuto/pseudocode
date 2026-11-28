/*
 * XREFs of ?Release@CCurrentLocationRequest@@W7AGKXZ @ 0x1015F970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCurrentLocationRequest::Release(int a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 8));
}
