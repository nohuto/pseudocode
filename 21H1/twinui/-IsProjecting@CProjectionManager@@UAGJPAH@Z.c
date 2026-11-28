/*
 * XREFs of ?IsProjecting@CProjectionManager@@UAGJPAH@Z @ 0x10340D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CProjectionManager::IsProjecting(CProjectionManager *this, int *a2)
{
  *a2 = *((_DWORD *)this + 10) != 0;
  return 0;
}
