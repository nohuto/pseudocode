/*
 * XREFs of ?AddRef@CImmersiveWindowFactory@@W3AGKXZ @ 0x1015EBB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CImmersiveWindowFactory::AddRef(int a1)
{
  return CFileSavePickerActivatedEventArgs::AddRef((CFileSavePickerActivatedEventArgs *)(a1 - 4));
}
