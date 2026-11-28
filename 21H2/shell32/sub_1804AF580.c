/*
 * XREFs of sub_1804AF580 @ 0x1804AF580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AF580(volatile signed __int32 *a1)
{
  if ( a1 )
    _InterlockedIncrement(a1);
  *((_DWORD *)a1 + 11) = 1;
  return 0LL;
}
