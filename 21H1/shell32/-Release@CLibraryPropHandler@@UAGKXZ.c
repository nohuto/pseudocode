/*
 * XREFs of ?Release@CLibraryPropHandler@@UAGKXZ @ 0x69CA0080
 * Callers:
 *     ?Release@CLibraryPropHandler@@W3AGKXZ @ 0x699B3E40 (-Release@CLibraryPropHandler@@W3AGKXZ.c)
 *     ?Release@CLibraryPropHandler@@W7AGKXZ @ 0x699B3E50 (-Release@CLibraryPropHandler@@W7AGKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBFE@AGKXZ @ 0x699B3E60 (-Release@CLibraryPropHandler@@WBFE@AGKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBFI@AGKXZ @ 0x699B3E70 (-Release@CLibraryPropHandler@@WBFI@AGKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBFM@AGKXZ @ 0x699B3E80 (-Release@CLibraryPropHandler@@WBFM@AGKXZ.c)
 *     ?Release@CLibraryPropHandler@@WBGA@AGKXZ @ 0x699B3E90 (-Release@CLibraryPropHandler@@WBGA@AGKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __stdcall CLibraryPropHandler::Release(CLibraryPropHandler *this)
{
  return CManageLibraryLocationBase::Release(this);
}
