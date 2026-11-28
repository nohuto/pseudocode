/*
 * XREFs of CheckTokenMembership @ 0x180116229
 * Callers:
 *     sub_180583BBC @ 0x180583BBC (sub_180583BBC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return __imp_CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
