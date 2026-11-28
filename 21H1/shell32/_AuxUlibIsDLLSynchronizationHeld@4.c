/*
 * XREFs of _AuxUlibIsDLLSynchronizationHeld@4 @ 0x69905384
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ @ 0x6990680C (-_ShouldCreateBackgroundThread@CShellExecute@@AAE_NXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  BOOL *v1; // ecx
  BOOL *v2; // edi
  BOOL v3; // esi

  v2 = v1;
  if ( dword_69D45C94 != 1 )
  {
    if ( dword_69D45C98 == 1 )
    {
      if ( PrivIsDllSynchronizationHeld )
        return ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD)))PrivIsDllSynchronizationHeld)(PrivIsDllSynchronizationHeld);
      if ( !dword_69D45C94 )
      {
        if ( (unsigned int)dword_69D44754 >= 5 )
        {
          dword_69D44608 = (int)(NtCurrentPeb()->ProcessHeaps + 3);
          _InterlockedExchange(&dword_69D45C94, 1);
          goto LABEL_7;
        }
        dword_69D45C94 = 2;
      }
      SetLastError(0x32u);
    }
    else
    {
      SetLastError(1u);
    }
    return 0;
  }
LABEL_7:
  v3 = 0;
  if ( *(_DWORD *)dword_69D44608 )
    v3 = *(_DWORD *)dword_69D44608 == GetCurrentThreadId();
  *v2 = v3;
  return 1;
}
