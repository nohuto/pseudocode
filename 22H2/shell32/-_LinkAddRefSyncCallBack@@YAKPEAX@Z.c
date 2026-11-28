/*
 * XREFs of ?_LinkAddRefSyncCallBack@@YAKPEAX@Z @ 0x1804AE340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _LinkAddRefSyncCallBack(volatile signed __int32 *a1)
{
  if ( a1 )
    _InterlockedIncrement(a1);
  *((_DWORD *)a1 + 11) = 1;
  return 0LL;
}
