/*
 * XREFs of ?OnFrameActive@CReadingPaneModuleHost@@QAEXH@Z @ 0x698F82B9
 * Callers:
 *     ?OnActiveStateChanged@CReadingPaneModuleInner@@UAGJPAUIBrowserWithActivationNotification@@@Z @ 0x698F8280 (-OnActiveStateChanged@CReadingPaneModuleInner@@UAGJPAUIBrowserWithActivationNotification@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CReadingPaneModuleHost::OnFrameActive(CReadingPaneModuleHost *this, unsigned int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 52);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 36))(*(_DWORD *)(*(_DWORD *)v2 + 36), v2, a2);
}
