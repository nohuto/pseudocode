/*
 * XREFs of ?OnDestroy@CManageLibraryDialog@@MAEJIJ@Z @ 0x69BFC8A0
 * Callers:
 *     ?DialogProc@CManageLibraryDialog@@IAEHIIJ@Z @ 0x69BFC684 (-DialogProc@CManageLibraryDialog@@IAEHIIJ@Z.c)
 * Callees:
 *     ?Destroy@CExplorerBrowserHost@@QAEXXZ @ 0x69BFC65B (-Destroy@CExplorerBrowserHost@@QAEXXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IAEXXZ @ 0x69BFCF71 (-_OnDestroy@CManageLibraryLocationBase@@IAEXXZ.c)
 */

int __thiscall CManageLibraryDialog::OnDestroy(CManageLibraryDialog *this, unsigned int a2, int a3)
{
  CExplorerBrowserHost *v4; // ecx
  HICON v5; // eax
  LPARAM v7; // [esp+0h] [ebp-8h]

  CManageLibraryLocationBase::_OnDestroy((CManageLibraryDialog *)((char *)this + 164));
  v4 = (CExplorerBrowserHost *)*((_DWORD *)this + 135);
  if ( v4 )
    CExplorerBrowserHost::Destroy(v4);
  if ( *((_DWORD *)this + 134) )
  {
    UnhookWindowsHookEx(*((HHOOK *)this + 134));
    *((_DWORD *)this + 134) = 0;
    TlsSetValue(g_tlsManageLibraryDialog, 0);
  }
  v5 = (HICON)SendMessageW((HWND)*((_DWORD *)this + 126), 0x7Fu, 0LL, v7);
  if ( v5 )
    DestroyIcon(v5);
  return 0;
}
