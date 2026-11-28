/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WBM@AGKXZ @ 0x1015B6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingExperienceManager::AddRef(int a1)
{
  return CFileExtensionVector::AddRef((CFileExtensionVector *)(a1 - 28));
}
