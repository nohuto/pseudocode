/*
 * XREFs of ?AddRef@COperationStatusService@@UAGKXZ @ 0x6996FEB0
 * Callers:
 *     ?AddRef@CDefFolderMenu@@W7AGKXZ @ 0x699A9F10 (-AddRef@CDefFolderMenu@@W7AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBA@AGKXZ @ 0x699A9F20 (-AddRef@CDefFolderMenu@@WBA@AGKXZ.c)
 *     ?AddRef@CShellFolderView@@WBE@AGKXZ @ 0x699A9F30 (-AddRef@CShellFolderView@@WBE@AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBI@AGKXZ @ 0x699A9F40 (-AddRef@CDefFolderMenu@@WBI@AGKXZ.c)
 *     ?AddRef@CShellFolderView@@WBM@AGKXZ @ 0x699A9F50 (-AddRef@CShellFolderView@@WBM@AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@AGKXZ @ 0x699A9F60 (-AddRef@CDefFolderMenu@@WCA@AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCE@AGKXZ @ 0x699A9F70 (-AddRef@CDefFolderMenu@@WCE@AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@AGKXZ @ 0x699A9F80 (-AddRef@CDefFolderMenu@@WCI@AGKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCM@AGKXZ @ 0x699A9F90 (-AddRef@CDefFolderMenu@@WCM@AGKXZ.c)
 *     ?AddRef@CPerfTrackProvider@@WDA@AGKXZ @ 0x699A9FA0 (-AddRef@CPerfTrackProvider@@WDA@AGKXZ.c)
 *     ?AddRef@CShellFolderView@@WM@AGKXZ @ 0x699A9FB0 (-AddRef@CShellFolderView@@WM@AGKXZ.c)
 *     ?AddRef@COperationStatusService@@W3AGKXZ @ 0x699AD190 (-AddRef@COperationStatusService@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 13);
}
