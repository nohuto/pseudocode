/*
 * XREFs of ?AddRef@CPublishedUsersFilesDescription@@WBA@AGKXZ @ 0x699AD750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CPublishedUsersFilesDescription::AddRef(int a1)
{
  return CCommandFolder::AddRef((CCommandFolder *)(a1 - 16));
}
