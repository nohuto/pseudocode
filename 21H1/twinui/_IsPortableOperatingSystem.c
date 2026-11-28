/*
 * XREFs of _IsPortableOperatingSystem @ 0x101AF2AA
 * Callers:
 *     _IsPCRefreshAvailable @ 0x101AF292 (_IsPCRefreshAvailable.c)
 * Callees:
 *     <none>
 */

bool IsPortableOperatingSystem()
{
  NTSTATUS v0; // eax
  char v1; // bl
  BOOLEAN IsPortable; // [esp+7h] [ebp-1h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( !RtlNtStatusToDosError(v0) )
    return IsPortable != 0;
  return v1;
}
