/*
 * XREFs of ?Release@CFileRemovedEventArgs@@W3AGKXZ @ 0x101548E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileRemovedEventArgs::Release(int a1)
{
  return CPickerClosingDeferral::Release((CPickerClosingDeferral *)(a1 - 4));
}
