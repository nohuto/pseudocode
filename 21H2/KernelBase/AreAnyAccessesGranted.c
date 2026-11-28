/*
 * XREFs of AreAnyAccessesGranted @ 0x180120150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAnyAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAnyAccessesGranted(GrantedAccess, DesiredAccess);
}
