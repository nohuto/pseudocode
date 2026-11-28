/*
 * XREFs of ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x1800314EC
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x180030E40 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800B1E10 (DSA_Create.c)
 */

__int64 __fastcall CFrameTaskManager::_EnsureWorkItemList(CFrameTaskManager *this)
{
  unsigned int v1; // ebx
  HDSA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v3 = g_pfn_DSA_Create(24, 1);
    *((_QWORD *)this + 5) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
