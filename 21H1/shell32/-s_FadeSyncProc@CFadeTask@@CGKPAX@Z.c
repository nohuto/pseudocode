/*
 * XREFs of ?s_FadeSyncProc@CFadeTask@@CGKPAX@Z @ 0x69974120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CFadeTask::s_FadeSyncProc(volatile signed __int32 *a1)
{
  _InterlockedIncrement(a1 + 1);
  return 0;
}
