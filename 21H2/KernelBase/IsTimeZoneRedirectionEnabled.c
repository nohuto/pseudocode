/*
 * XREFs of IsTimeZoneRedirectionEnabled @ 0x180062330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsTimeZoneRedirectionEnabled()
{
  return *(_DWORD *)(BaseStaticServerData + 2504) != -1;
}
