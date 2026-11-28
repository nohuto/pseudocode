/*
 * XREFs of ?Stop@CWaitCursorManager@@UAGJW4CURSORID@@@Z @ 0x6995A090
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitTask@@QAGKXZ @ 0x6995A0EA (-Release@CWaitTask@@QAGKXZ.c)
 *     ?SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z @ 0x6995A16E (-SetCursor@CWaitTask@@QAEJW4CURSORID@@@Z.c)
 */

int __stdcall CWaitCursorManager::Stop(_DWORD *a1, int a2)
{
  int v2; // ecx
  int v3; // edx
  CWaitTask *v5; // [esp+0h] [ebp-4h]

  if ( a2 )
    --a1[4];
  else
    --a1[3];
  v2 = a1[2];
  if ( v2 )
  {
    v3 = a1[3];
    if ( v3 || a1[4] )
    {
      CWaitTask::SetCursor(v2, v3 == 0);
    }
    else
    {
      if ( *(_DWORD *)(v2 + 8) )
        SetEvent(*(HANDLE *)(v2 + 8));
      CWaitTask::Release(v5);
      a1[2] = 0;
    }
  }
  return 0;
}
