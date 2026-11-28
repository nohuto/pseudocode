/*
 * XREFs of ?SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z @ 0x6995A16E
 * Callers:
 *     ?Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x698FB620 (-Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?Stop@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x6995A090 (-Stop@CWaitCursorManager@@UAGJW4CURSORID@@@Z.c)
 *     ?Restore@CWaitCursorManager@@UAGJXZ @ 0x6995B980 (-Restore@CWaitCursorManager@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CWaitTask::SetCursor(int this, int a2)
{
  int v3; // ebx
  HCURSOR CursorW; // eax

  v3 = 1;
  if ( *(_BYTE *)(this + 52)
    || a2 != *(_DWORD *)(this + 24)
    && (EnterCriticalSection((LPCRITICAL_SECTION)(this + 28)),
        *(_DWORD *)(this + 24) = a2,
        LeaveCriticalSection((LPCRITICAL_SECTION)(this + 28)),
        *(_BYTE *)(this + 52)) )
  {
    v3 = 0;
    CursorW = LoadCursorW(0, (LPCWSTR)(*(_DWORD *)(this + 24) != 0 ? 32650 : 32514));
    SetCursor(CursorW);
  }
  return v3;
}
