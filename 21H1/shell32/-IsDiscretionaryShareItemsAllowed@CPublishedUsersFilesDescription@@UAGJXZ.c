/*
 * XREFs of ?IsDiscretionaryShareItemsAllowed@CPublishedUsersFilesDescription@@UAGJXZ @ 0x69C4DC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CPublishedUsersFilesDescription::IsDiscretionaryShareItemsAllowed(CPublishedUsersFilesDescription *this)
{
  return *((_DWORD *)this + 8) == 0;
}
