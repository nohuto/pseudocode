/*
 * XREFs of ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180536BAC
 * Callers:
 *     ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800D9840 (-Release@CFrameTaskManager@@UEAAKXZ.c)
 *     ??_ECFrameTaskManager@@G7EAAPEAXI@Z @ 0x18015D1F0 (--_ECFrameTaskManager@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x1800B4F10 (DSA_DestroyCallback.c)
 *     ??1CObjectWithSite@@UEAA@XZ @ 0x1801DDD94 (--1CObjectWithSite@@UEAA@XZ.c)
 *     ?CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180536CA0 (-CancelAllWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
CFrameTaskManager *__fastcall CFrameTaskManager::`scalar deleting destructor'(CFrameTaskManager *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CFrameTaskManager::`vftable'{for `IFrameTaskManager'};
  *((_QWORD *)this + 1) = &CFrameTaskManager::`vftable'{for `CObjectWithSite'};
  CFrameTaskManager::CancelAllWorkItems(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  v4 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, CFrameTaskManager::s_ReleaseWorkItemEntryCB, 0LL);
    *((_QWORD *)this + 5) = 0LL;
  }
  CObjectWithSite::~CObjectWithSite((CFrameTaskManager *)((char *)this + 8));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
