/*
 * XREFs of ?ScGetDriveHeaderVersion@@YAEW4_SC_VERSION@@@Z @ 0x1C000774C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001FF24 (PmCreateSpacesMetadata.c)
 * Callees:
 *     <none>
 */

char __fastcall ScGetDriveHeaderVersion(int a1)
{
  if ( a1 <= 8 )
    return a1 > 0;
  else
    return 2;
}
