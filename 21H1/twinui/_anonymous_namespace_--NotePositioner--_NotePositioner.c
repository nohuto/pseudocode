/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x102DEA53
 * Callers:
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall anonymous_namespace_::NotePositioner::_NotePositioner(int *this)
{
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this + 18);
  return std::vector<NotesManager::PendingViewInfo>::_Tidy((int)(this + 15));
}
