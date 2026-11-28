/*
 * XREFs of NtfsUpdateNonpagedFcbForAccess @ 0x1C0042244
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E160 (NtfsAsyncOffloadReadCompletionRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateNonpagedFcbForAccess(__int64 a1, __int16 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (a2 & 0x800) != 0 )
  {
    if ( a3 )
    {
      result = *(unsigned __int16 *)(a3 + 4);
      if ( (result & 1) == 0 )
        _InterlockedOr16((volatile signed __int16 *)(a3 + 4), 1u);
    }
  }
  *(_DWORD *)(a1 + 80) |= 0x80000u;
  return result;
}
