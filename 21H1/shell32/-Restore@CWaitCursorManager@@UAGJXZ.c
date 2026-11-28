/*
 * XREFs of ?Restore@CWaitCursorManager@@UAGJXZ @ 0x6995B980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z @ 0x6995A16E (-SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z.c)
 */

int __stdcall CWaitCursorManager::Restore(CWaitCursorManager *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 2);
  if ( v1 && (*((_DWORD *)this + 4) || *((_DWORD *)this + 3)) )
    return CWaitTask::SetCursor(v1, *((_DWORD *)this + 3) == 0);
  else
    return 1;
}
