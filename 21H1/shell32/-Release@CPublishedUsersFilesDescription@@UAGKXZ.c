/*
 * XREFs of ?Release@CPublishedUsersFilesDescription@@UAGKXZ @ 0x69C4E120
 * Callers:
 *     ?Release@CPublishedUsersFilesDescription@@W3AGKXZ @ 0x699B2B80 (-Release@CPublishedUsersFilesDescription@@W3AGKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@W7AGKXZ @ 0x699B2B90 (-Release@CPublishedUsersFilesDescription@@W7AGKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WBA@AGKXZ @ 0x699B2BA0 (-Release@CPublishedUsersFilesDescription@@WBA@AGKXZ.c)
 *     ?Release@CPublishedUsersFilesDescription@@WM@AGKXZ @ 0x699B2BB0 (-Release@CPublishedUsersFilesDescription@@WM@AGKXZ.c)
 *     _CPublishedUsersFilesDescription_CreateInstance@12 @ 0x69C51CDD (_CPublishedUsersFilesDescription_CreateInstance@12.c)
 * Callees:
 *     ??_ECPublishedUsersFilesDescription@@UAEPAXI@Z @ 0x69C4C09C (--_ECPublishedUsersFilesDescription@@UAEPAXI@Z.c)
 */

signed __int32 __stdcall CPublishedUsersFilesDescription::Release(CPublishedUsersFilesDescription *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
    CPublishedUsersFilesDescription::`vector deleting destructor'((HDPA *)this, 1);
  return v1;
}
