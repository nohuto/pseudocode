/*
 * XREFs of ?Release@CFrameTaskManager@@UEAAKXZ @ 0x1800D9840
 * Callers:
 *     CFrameTaskManager_CreateInstance @ 0x1800D96DC (CFrameTaskManager_CreateInstance.c)
 *     ?Release@CFrameTaskManager@@W7EAAKXZ @ 0x18015D210 (-Release@CFrameTaskManager@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCFrameTaskManager@@EEAAPEAXI@Z @ 0x180536BAC (--_GCFrameTaskManager@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFrameTaskManager::Release(CFrameTaskManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CFrameTaskManager::`scalar deleting destructor'(this, 1u);
  return v1;
}
