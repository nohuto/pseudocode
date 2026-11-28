/*
 * XREFs of ?AddRef@CFileOpenPickerUIInternal@@WBM@AGKXZ @ 0x1015EC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CFileOpenPickerUIInternal::AddRef(int a1)
{
  return CDevicePickerExperienceManager::AddRef((CDevicePickerExperienceManager *)(a1 - 28));
}
