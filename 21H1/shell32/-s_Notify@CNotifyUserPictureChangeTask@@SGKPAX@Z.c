/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SGKPAX@Z @ 0x69AD8FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AAEXXZ @ 0x69AD8E03 (-_Notify@CNotifyUserPictureChangeTask@@AAEXXZ.c)
 */

DWORD __stdcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *lpMem)
{
  CNotifyUserPictureChangeTask::_Notify(lpMem);
  operator delete(lpMem);
  return 0;
}
