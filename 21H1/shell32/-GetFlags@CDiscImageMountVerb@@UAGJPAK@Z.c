/*
 * XREFs of ?GetFlags@CDiscImageMountVerb@@UAGJPAK@Z @ 0x69B94680
 * Callers:
 *     <none>
 * Callees:
 *     ?ElevationRequired@@YG_NXZ @ 0x69B94286 (-ElevationRequired@@YG_NXZ.c)
 */

int __stdcall CDiscImageMountVerb::GetFlags(CDiscImageMountVerb *this, unsigned int *a2)
{
  *a2 = 0;
  if ( ElevationRequired() )
    *a2 |= 0x10u;
  return 0;
}
