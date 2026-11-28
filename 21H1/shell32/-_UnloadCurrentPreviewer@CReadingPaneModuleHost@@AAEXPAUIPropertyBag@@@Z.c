/*
 * XREFs of ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AAEXPAUIPropertyBag@@@Z @ 0x69BEF83B
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?NavigateAway@CReadingPaneModuleHost@@QAEXXZ @ 0x698F5C50 (-NavigateAway@CReadingPaneModuleHost@@QAEXXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ @ 0x69BEE920 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CReadingPaneModuleHost::_UnloadCurrentPreviewer(
        CReadingPaneModuleHost *this,
        struct IPropertyBag *propBag)
{
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 57);
  PSPropertyBag_WriteInt(propBag, L"PreviewHandlerRendering", 0);
  PSPropertyBag_WriteInt(propBag, L"PreviewHandlerRunning", 0);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 52) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 52) + 16),
    *((_DWORD *)this + 52));
}
