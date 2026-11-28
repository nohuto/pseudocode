/*
 * XREFs of RegOpenCurrentUser @ 0x18000C7E0
 * Callers:
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18000C6FC (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18010AD60 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegOpenCurrentUser(REGSAM samDesired, PHKEY phkResult)
{
  NTSTATUS v2; // eax

  if ( !phkResult )
    return 87;
  v2 = RtlOpenCurrentUser(samDesired, (PHANDLE)phkResult);
  return RtlNtStatusToDosError(v2);
}
