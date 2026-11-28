/*
 * XREFs of WfpAleIsV6Condition @ 0x1C0134320
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x1C0133B24 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
