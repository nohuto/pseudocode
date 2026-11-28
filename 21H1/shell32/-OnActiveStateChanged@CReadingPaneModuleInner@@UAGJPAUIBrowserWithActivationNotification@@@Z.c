/*
 * XREFs of ?OnActiveStateChanged@CReadingPaneModuleInner@@UAGJPAUIBrowserWithActivationNotification@@@Z @ 0x698F8280
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnFrameActive@CReadingPaneModuleHost@@QAEXH@Z @ 0x698F82B9 (-OnFrameActive@CReadingPaneModuleHost@@QAEXH@Z.c)
 */

int __stdcall CReadingPaneModuleInner::OnActiveStateChanged(
        CReadingPaneModuleHost **this,
        struct IBrowserWithActivationNotification *a2)
{
  int v2; // eax
  int v3; // esi

  v2 = (*(int (__thiscall **)(_DWORD, struct IBrowserWithActivationNotification *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    CReadingPaneModuleHost::OnFrameActive(this[1], v2 == 0);
  return v3;
}
