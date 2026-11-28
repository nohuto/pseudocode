/*
 * XREFs of ?Release@CCurrentLocationRequest@@W3AGKXZ @ 0x1015F960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CCurrentLocationRequest::Release(int a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 4));
}
