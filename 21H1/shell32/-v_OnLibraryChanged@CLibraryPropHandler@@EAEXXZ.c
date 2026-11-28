/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EAEXXZ @ 0x69CA3130
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ @ 0x69CA211B (-_OnLibraryChanged@CLibraryPropHandler@@AAEXXZ.c)
 */

void __thiscall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 230) = 1;
}
