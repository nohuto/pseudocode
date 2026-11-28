/*
 * XREFs of ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AAEHXZ @ 0x69CA9729
 * Callers:
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ @ 0x69CA98E4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3 (-_ProcessNewResults@CTypeAheadFramework@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CTypeAheadFramework::_AllRequestedProvidersReportedResults(CTypeAheadFramework *this)
{
  int result; // eax
  BOOL v2; // esi
  BOOL v3; // edx
  BOOL v4; // ecx

  result = 1;
  v2 = (*((_BYTE *)this + 36) & 1) == 0 || *((_DWORD *)this + 50);
  v3 = (*((_BYTE *)this + 36) & 2) == 0 || *((_DWORD *)this + 57);
  v4 = (*((_BYTE *)this + 36) & 4) == 0 || *((_DWORD *)this + 64);
  if ( !v2 || !v3 || !v4 )
    return 0;
  return result;
}
