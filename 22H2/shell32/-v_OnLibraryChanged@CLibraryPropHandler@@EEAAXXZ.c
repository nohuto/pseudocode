/*
 * XREFs of ?v_OnLibraryChanged@CLibraryPropHandler@@EEAAXXZ @ 0x18051D490
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ @ 0x18051C0CC (-_OnLibraryChanged@CLibraryPropHandler@@AEAAXXZ.c)
 */

void __fastcall CLibraryPropHandler::v_OnLibraryChanged(CLibraryPropHandler *this)
{
  CLibraryPropHandler::_OnLibraryChanged(this);
  *((_DWORD *)this + 248) = 1;
}
