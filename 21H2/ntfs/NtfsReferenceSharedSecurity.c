/*
 * XREFs of NtfsReferenceSharedSecurity @ 0x1C00438B8
 * Callers:
 *     NtfsQuerySecurity @ 0x1C00E1A38 (NtfsQuerySecurity.c)
 *     NtfsCanAdministerVolume @ 0x1C015C238 (NtfsCanAdministerVolume.c)
 *     NtfsGetEffectiveAccess @ 0x1C01F20E0 (NtfsGetEffectiveAccess.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReferenceSharedSecurity(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement(a1);
  if ( (int)result <= 1 )
    __fastfail(0xEu);
  return result;
}
