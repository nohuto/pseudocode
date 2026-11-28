/*
 * XREFs of ?AddRef@CSoftLandingExperienceManager@@WBI@AGKXZ @ 0x1015B690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSoftLandingExperienceManager::AddRef(int a1)
{
  return CFileExtensionVector::AddRef((CFileExtensionVector *)(a1 - 24));
}
