/*
 * XREFs of ?AddRef@CFolderShortcut@@UAGKXZ @ 0x6996EF30
 * Callers:
 *     ?AddRef@CFolderShortcut@@W7AGKXZ @ 0x699A8A00 (-AddRef@CFolderShortcut@@W7AGKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBA@AGKXZ @ 0x699A8A10 (-AddRef@CContextMenuForwarder@@WBA@AGKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBE@AGKXZ @ 0x699A8A20 (-AddRef@CContextMenuForwarder@@WBE@AGKXZ.c)
 *     ?AddRef@CContextMenuForwarder@@WBI@AGKXZ @ 0x699A8A30 (-AddRef@CContextMenuForwarder@@WBI@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBM@AGKXZ @ 0x699A8A40 (-AddRef@CFolderShortcut@@WBM@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@AGKXZ @ 0x699A8A50 (-AddRef@CFolderShortcut@@WCA@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCE@AGKXZ @ 0x699A8A60 (-AddRef@CFolderShortcut@@WCE@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@AGKXZ @ 0x699A8A70 (-AddRef@CFolderShortcut@@WCI@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCM@AGKXZ @ 0x699A8A80 (-AddRef@CFolderShortcut@@WCM@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@AGKXZ @ 0x699A8A90 (-AddRef@CFolderShortcut@@WDA@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDE@AGKXZ @ 0x699A8AA0 (-AddRef@CFolderShortcut@@WDE@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@AGKXZ @ 0x699A8AB0 (-AddRef@CFolderShortcut@@WDI@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDM@AGKXZ @ 0x699A8AC0 (-AddRef@CFolderShortcut@@WDM@AGKXZ.c)
 *     ?AddRef@CCDBurn@@WM@AGKXZ @ 0x699A8AD0 (-AddRef@CCDBurn@@WM@AGKXZ.c)
 *     ?AddRef@CFolderShortcut@@W3AGKXZ @ 0x699AF7D0 (-AddRef@CFolderShortcut@@W3AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall CFolderShortcut::AddRef(CFolderShortcut *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 16);
}
