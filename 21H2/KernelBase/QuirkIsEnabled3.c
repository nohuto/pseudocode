/*
 * XREFs of QuirkIsEnabled3 @ 0x18006A300
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18008FE04 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled3(__int64 a1, unsigned int a2)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabled3Worker(a1, a2);
  else
    return 0LL;
}
