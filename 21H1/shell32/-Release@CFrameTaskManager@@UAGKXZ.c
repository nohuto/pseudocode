/*
 * XREFs of ?Release@CFrameTaskManager@@UAGKXZ @ 0x698B18A0
 * Callers:
 *     _CFrameTaskManager_CreateInstance@8 @ 0x698C334D (_CFrameTaskManager_CreateInstance@8.c)
 *     ?Release@CFrameTaskManager@@W3AGKXZ @ 0x699B41A0 (-Release@CFrameTaskManager@@W3AGKXZ.c)
 * Callees:
 *     ??1CFrameTaskManager@@EAE@XZ @ 0x698B18D8 (--1CFrameTaskManager@@EAE@XZ.c)
 */

signed __int32 __stdcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CFrameTaskManager::~CFrameTaskManager(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v1;
}
