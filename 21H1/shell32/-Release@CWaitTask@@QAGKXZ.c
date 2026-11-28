/*
 * XREFs of ?Release@CWaitTask@@QAGKXZ @ 0x6995A0EA
 * Callers:
 *     ?CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z @ 0x698FB666 (-CreateInstance@CWaitTask@@SGJW4CURSORID@@PAPAV1@@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z @ 0x6995A050 (-s_WaitBeforeCursing@CWaitTask@@CGXPAXE@Z.c)
 *     ?Stop@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x6995A090 (-Stop@CWaitCursorManager@@UAGJW4CURSORID@@@Z.c)
 * Callees:
 *     ??_GCWaitTask@@AAEPAXI@Z @ 0x6995A105 (--_GCWaitTask@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CWaitTask::Release(volatile signed __int32 *ecx0)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement(ecx0);
  if ( !v1 && ecx0 )
    CWaitTask::`scalar deleting destructor'((CWaitTask *)ecx0, (unsigned int)ecx0);
  return v1;
}
