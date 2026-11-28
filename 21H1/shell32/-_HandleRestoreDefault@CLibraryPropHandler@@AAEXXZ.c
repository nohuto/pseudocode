/*
 * XREFs of ?_HandleRestoreDefault@CLibraryPropHandler@@AAEXXZ @ 0x69CA11DE
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z @ 0x69CA15E0 (-_LibraryPropPageProc@CLibraryPropHandler@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_RestoreLibraryLocations@CLibraryPropHandler@@AAEJXZ @ 0x69CA27EB (-_RestoreLibraryLocations@CLibraryPropHandler@@AAEJXZ.c)
 */

void __thiscall CLibraryPropHandler::_HandleRestoreDefault(CLibraryPropHandler *this)
{
  if ( !CLibraryPropHandler::_RestoreLibraryLocations(this) )
  {
    *((_DWORD *)this + 230) = 0;
    *((_DWORD *)this + 6) = 1;
    *((_DWORD *)this + 231) = 1;
    CLibraryPropHandler::_OnLibraryChanged(this);
  }
}
