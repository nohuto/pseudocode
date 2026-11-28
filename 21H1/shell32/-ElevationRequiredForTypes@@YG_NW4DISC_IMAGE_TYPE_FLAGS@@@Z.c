/*
 * XREFs of ?ElevationRequiredForTypes@@YG_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x69B942D0
 * Callers:
 *     ?EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z @ 0x69B941F0 (-EjectDiscImageWithElevation@@YGJPBGPAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YGKPAX@Z @ 0x69B951B0 (-MountThreadProc@@YGKPAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ElevationRequiredForTypes(char a1)
{
  char result; // al

  if ( (a1 & 4) != 0 )
    return 1;
  result = 0;
  if ( (a1 & 3) != 0 )
    return ElevationRequired();
  return result;
}
