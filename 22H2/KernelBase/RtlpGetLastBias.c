/*
 * XREFs of RtlpGetLastBias @ 0x180001E4C
 * Callers:
 *     AddTimeZoneRules @ 0x180001C2C (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180126F10 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetLastBias(__int64 a1)
{
  __int16 v1; // ax

  if ( *(_WORD *)(a1 + 70) && (v1 = *(_WORD *)(a1 + 154)) != 0 && *(__int16 *)(a1 + 70) < v1 )
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 168));
  else
    return (unsigned int)(*(_DWORD *)a1 + *(_DWORD *)(a1 + 84));
}
