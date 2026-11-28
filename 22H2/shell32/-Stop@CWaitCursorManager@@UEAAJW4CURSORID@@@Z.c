/*
 * XREFs of ?Stop@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x1800A7CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x1800A7D4C (-Release@CWaitTask@@QEAAKXZ.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x18010EEE0 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Stop(__int64 a1, int a2)
{
  unsigned int v2; // edi
  HANDLE *v4; // rcx
  bool v5; // zf

  v2 = 0;
  if ( a2 )
    --*(_DWORD *)(a1 + 28);
  else
    --*(_DWORD *)(a1 + 24);
  v4 = *(HANDLE **)(a1 + 16);
  if ( !v4 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 24) == 0;
  if ( *(_DWORD *)(a1 + 24) )
  {
LABEL_10:
    LOBYTE(v2) = v5;
    CWaitTask::SetCursor(v4, v2);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    v5 = *(_DWORD *)(a1 + 24) == 0;
    goto LABEL_10;
  }
  if ( v4[2] )
  {
    SetEvent(v4[2]);
    v4 = *(HANDLE **)(a1 + 16);
  }
  CWaitTask::Release((CWaitTask *)v4);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0LL;
}
