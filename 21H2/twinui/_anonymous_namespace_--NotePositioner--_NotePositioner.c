/*
 * XREFs of _anonymous_namespace_::NotePositioner::_NotePositioner @ 0x1802CB808
 * Callers:
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$1 @ 0x1802E5A42 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall anonymous_namespace_::NotePositioner::_NotePositioner(__int64 a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 88));
  std::vector<HWND__ *>::_Tidy(a1 + 64);
}
