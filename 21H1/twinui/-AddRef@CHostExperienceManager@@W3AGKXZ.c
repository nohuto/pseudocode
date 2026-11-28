/*
 * XREFs of ?AddRef@CHostExperienceManager@@W3AGKXZ @ 0x10158FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostExperienceManager::AddRef(int a1)
{
  return CFileExtensionVector::AddRef((CFileExtensionVector *)(a1 - 4));
}
