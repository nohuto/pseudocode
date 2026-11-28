/*
 * XREFs of ReleaseMutex @ 0x1800261A0
 * Callers:
 *     OutputDebugStringA @ 0x1800253C0 (OutputDebugStringA.c)
 *     ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180026180 (-WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800EA1DC (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)
{
  NTSTATUS v1; // eax

  v1 = NtReleaseMutant(hMutex, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return 0;
}
