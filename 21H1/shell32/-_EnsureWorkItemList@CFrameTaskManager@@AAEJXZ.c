/*
 * XREFs of ?_EnsureWorkItemList@CFrameTaskManager@@AAEJXZ @ 0x698C6E06
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z @ 0x698C6880 (-StartWorkItem@CFrameTaskManager@@UAGJPAUIFrameWorkItem@@ABU_GUID@@H@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

int __thiscall CFrameTaskManager::_EnsureWorkItemList(CFrameTaskManager *this)
{
  int v2; // edx
  HDSA v3; // eax

  v2 = 0;
  if ( !*((_DWORD *)this + 5) )
  {
    v3 = DSA_Create(20, 1);
    *((_DWORD *)this + 5) = v3;
    return v3 != 0 ? 0 : -2147024882;
  }
  return v2;
}
