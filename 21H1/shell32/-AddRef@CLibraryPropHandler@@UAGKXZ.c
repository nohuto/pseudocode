/*
 * XREFs of ?AddRef@CLibraryPropHandler@@UAGKXZ @ 0x69973E10
 * Callers:
 *     ?AddRef@CLibraryPropHandler@@W3AGKXZ @ 0x699B1C50 (-AddRef@CLibraryPropHandler@@W3AGKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@W7AGKXZ @ 0x699B1C60 (-AddRef@CLibraryPropHandler@@W7AGKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBFE@AGKXZ @ 0x699B3D70 (-AddRef@CLibraryPropHandler@@WBFE@AGKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBFI@AGKXZ @ 0x699B3D80 (-AddRef@CLibraryPropHandler@@WBFI@AGKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBFM@AGKXZ @ 0x699B3D90 (-AddRef@CLibraryPropHandler@@WBFM@AGKXZ.c)
 *     ?AddRef@CLibraryPropHandler@@WBGA@AGKXZ @ 0x699B3DA0 (-AddRef@CLibraryPropHandler@@WBGA@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CLibraryPropHandler::AddRef(CLibraryPropHandler *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 84);
}
