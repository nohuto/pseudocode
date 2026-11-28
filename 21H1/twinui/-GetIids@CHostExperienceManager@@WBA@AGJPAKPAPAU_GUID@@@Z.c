/*
 * XREFs of ?GetIids@CHostExperienceManager@@WBA@AGJPAKPAPAU_GUID@@@Z @ 0x1015B040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CHostExperienceManager::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CHostExperienceManager::GetIids((CHostExperienceManager *)(a1 - 16), a2, a3);
}
