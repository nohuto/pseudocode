/*
 * XREFs of AreAnyAccessesGranted @ 0x18011FC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAnyAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAnyAccessesGranted(GrantedAccess, DesiredAccess);
}
