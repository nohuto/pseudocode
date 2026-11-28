/*
 * XREFs of ?Destroy@CExplorerBrowserHost@@QAEXXZ @ 0x69BFC65B
 * Callers:
 *     ?Create@CExplorerBrowserHost@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69BFC477 (-Create@CExplorerBrowserHost@@SGJIIPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?OnDestroy@CExplorerBrowserHost@@MAEXXZ @ 0x69BFC880 (-OnDestroy@CExplorerBrowserHost@@MAEXXZ.c)
 *     ?OnDestroy@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC8A0 (-OnDestroy@CManageLibraryDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CExplorerBrowserHost::Destroy(CExplorerBrowserHost *this)
{
  int *v1; // edi
  int v2; // edx

  v1 = (int *)((char *)this + 208);
  v2 = *((_DWORD *)this + 52);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
  SafeRelease<IBrowserProgressSessionProvider>(v1);
}
