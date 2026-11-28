/*
 * XREFs of _CheckTokenMembership@12 @ 0x6997D322
 * Callers:
 *     ?_LUAIsTokenAdmin@@YGHPAX@Z @ 0x69CF32A4 (-_LUAIsTokenAdmin@@YGHPAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return __imp__CheckTokenMembership@12(TokenHandle, SidToCheck, IsMember);
}
