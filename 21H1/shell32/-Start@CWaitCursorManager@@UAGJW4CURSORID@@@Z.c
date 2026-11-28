/*
 * XREFs of ?Start@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x698FB620
 * Callers:
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z @ 0x698FB666 (-CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z.c)
 *     ?SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z @ 0x6995A16E (-SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z.c)
 */

int __stdcall CWaitCursorManager::Start(_DWORD *a1, int a2)
{
  int v2; // esi

  v2 = 0;
  if ( a2 )
    ++a1[4];
  else
    ++a1[3];
  if ( !a1[2] )
    return CWaitTask::CreateInstance(a2);
  CWaitTask::SetCursor(a1[2], a1[3] == 0);
  return v2;
}
