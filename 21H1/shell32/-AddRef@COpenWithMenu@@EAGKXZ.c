/*
 * XREFs of ?AddRef@COpenWithMenu@@EAGKXZ @ 0x6996EF10
 * Callers:
 *     ?AddRef@CExtractConstIcon@@W7AGKXZ @ 0x699A89C0 (-AddRef@CExtractConstIcon@@W7AGKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WBA@AGKXZ @ 0x699A89D0 (-AddRef@CDrivesViewCallback@@WBA@AGKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WBE@AGKXZ @ 0x699A89E0 (-AddRef@CPlayMusicCommand@@WBE@AGKXZ.c)
 *     ?AddRef@CPlayMusicCommand@@WM@AGKXZ @ 0x699A89F0 (-AddRef@CPlayMusicCommand@@WM@AGKXZ.c)
 *     ?AddRef@CBaseShellFolderViewCB@@W3AGKXZ @ 0x699AA3A0 (-AddRef@CBaseShellFolderViewCB@@W3AGKXZ.c)
 *     ?AddRef@CDrivesViewCallback@@WCI@AGKXZ @ 0x699B2420 (-AddRef@CDrivesViewCallback@@WCI@AGKXZ.c)
 * Callees:
 *     <none>
 */

signed __int32 __stdcall COpenWithMenu::AddRef(COpenWithMenu *this)
{
  return _InterlockedIncrement((volatile signed __int32 *)this + 6);
}
