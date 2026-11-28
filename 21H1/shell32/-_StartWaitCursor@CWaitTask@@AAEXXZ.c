/*
 * XREFs of ?_StartWaitCursor@CWaitTask@@AAEXXZ @ 0x698F8B17
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z @ 0x6995A050 (-s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CWaitTask::_StartWaitCursor(CWaitTask *this)
{
  DWORD CurrentThreadId; // eax
  bool v3; // al
  HCURSOR CursorW; // eax

  CurrentThreadId = GetCurrentThreadId();
  v3 = AttachThreadInput(*((_DWORD *)this + 4), CurrentThreadId, 1);
  *((_BYTE *)this + 20) = v3;
  if ( v3 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
    CursorW = LoadCursorW(0, (LPCWSTR)(*((_DWORD *)this + 6) != 0 ? 32650 : 32514));
    *((_DWORD *)this + 3) = SetCursor(CursorW);
    *((_BYTE *)this + 52) = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 28));
  }
}
