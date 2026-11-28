/*
 * XREFs of ?AddRef@CImmersiveWindowFactory@@WGM@AGKXZ @ 0x10162B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CImmersiveWindowFactory::AddRef(int a1)
{
  return CFileSavePickerActivatedEventArgs::AddRef((CFileSavePickerActivatedEventArgs *)(a1 - 108));
}
