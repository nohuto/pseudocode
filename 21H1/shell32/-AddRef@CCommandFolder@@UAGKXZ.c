/*
 * XREFs of ?AddRef@CCommandFolder@@UAGKXZ @ 0x699701C0
 * Callers:
 *     ?AddRef@CFolderMenu@@W7AGKXZ @ 0x699AA3E0 (-AddRef@CFolderMenu@@W7AGKXZ.c)
 *     ?AddRef@CSimpleUICommandWithBackgroundColor@@WCA@AGKXZ @ 0x699AA5D0 (-AddRef@CSimpleUICommandWithBackgroundColor@@WCA@AGKXZ.c)
 *     ?AddRef@CPublishedUsersFilesDescription@@WBA@AGKXZ @ 0x699AD750 (-AddRef@CPublishedUsersFilesDescription@@WBA@AGKXZ.c)
 *     ?AddRef@CCommandFolder@@WBE@AGKXZ @ 0x699AD760 (-AddRef@CCommandFolder@@WBE@AGKXZ.c)
 *     ?AddRef@CFolderMenu@@WBI@AGKXZ @ 0x699AD770 (-AddRef@CFolderMenu@@WBI@AGKXZ.c)
 *     ?AddRef@CSendToMenu@@WM@AGKXZ @ 0x699AD780 (-AddRef@CSendToMenu@@WM@AGKXZ.c)
 *     ?AddRef@CCommandFolder@@W3AGKXZ @ 0x699AFEB0 (-AddRef@CCommandFolder@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CCommandFolder::AddRef(CCommandFolder *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 7);
}
