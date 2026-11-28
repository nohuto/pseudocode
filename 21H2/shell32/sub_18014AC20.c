/*
 * XREFs of sub_18014AC20 @ 0x18014AC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014AC20(__int64 a1)
{
  __int64 v1; // rdx

  v1 = a1 + 16;
  if ( !a1 )
    v1 = 24LL;
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)v1);
}
