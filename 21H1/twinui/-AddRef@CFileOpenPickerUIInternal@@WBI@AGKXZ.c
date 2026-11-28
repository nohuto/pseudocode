/*
 * XREFs of ?AddRef@CFileOpenPickerUIInternal@@WBI@AGKXZ @ 0x1015EC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileOpenPickerUIInternal::AddRef(int a1)
{
  return CDevicePickerExperienceManager::AddRef((CDevicePickerExperienceManager *)(a1 - 24));
}
