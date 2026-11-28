/*
 * XREFs of InvalidateFileClassAndHandler @ 0x1800B00A0
 * Callers:
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180078934 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x1800B022C (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     FlushFileClass @ 0x1800B02B8 (FlushFileClass.c)
 */

__int64 InvalidateFileClassAndHandler()
{
  __int64 v0; // rcx
  RTL_SRWLOCK *v1; // rax
  bool v2; // cl
  __int64 v3; // rcx
  RTL_SRWLOCK *v4; // rax

  SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
  FlushFileClass();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v0);
  AcquireSRWLockExclusive(v1);
  FlushFileHandlerExclusive(v2);
  v4 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock(v3);
  ReleaseSRWLockExclusive(v4);
  StateRepoVerbsCache_RebuildCacheAsync();
  return StateRepoNewMenuCache_RebuildCacheAsync();
}
