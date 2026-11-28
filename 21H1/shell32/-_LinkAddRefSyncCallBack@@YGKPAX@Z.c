/*
 * XREFs of ?_LinkAddRefSyncCallBack@@YGKPAX@Z @ 0x69C4A0A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall _LinkAddRefSyncCallBack(volatile signed __int32 *a1)
{
  if ( a1 )
    _InterlockedIncrement(a1);
  *((_DWORD *)a1 + 7) = 1;
  return 0;
}
