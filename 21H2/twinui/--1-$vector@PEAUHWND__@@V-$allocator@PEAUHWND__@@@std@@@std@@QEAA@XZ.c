/*
 * XREFs of ??1?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x180242AB0
 * Callers:
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$17 @ 0x1800F93BC (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$17.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$1 @ 0x1800F992A (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$1.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$2 @ 0x1800F9940 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$2.c)
 *     _InputGlobalToolHandler::InputGlobalToolHandler_::_1_::dtor$3 @ 0x1800F9956 (_InputGlobalToolHandler--InputGlobalToolHandler_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800FAF5B (_CGlobalRudeWindowManager--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$21 @ 0x1800FB3A3 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$21.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$22 @ 0x1800FB3BC (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$22.c)
 *     _InputDialMenuItem::InputDialMenuItem_::_1_::dtor$1 @ 0x1802740C3 (_InputDialMenuItem--InputDialMenuItem_--_1_--dtor$1.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$3 @ 0x18027445C (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$3.c)
 *     _Windows::Data::Input::RadialControllerTool::RadialControllerTool_::_1_::dtor$4 @ 0x180274468 (_Windows--Data--Input--RadialControllerTool--RadialControllerTool_--_1_--dtor$4.c)
 *     _std::map_HWND_____std::vector_unsigned_int_std::allocator_unsigned_int____std::less_HWND______std::allocator_std::pair_HWND_____const_std::vector_unsigned_int_std::allocator_unsigned_int_________::operator[]_::_1_::dtor$0 @ 0x1802760F8 (_std--map_HWND_____std--vector_unsigned_int_std--allocator_unsigned_int____std--less_HWND______s.c)
 *     _InputDialMenuStateModel::_DoesMenuNeedsRefreshing_::_1_::dtor$0 @ 0x180283FC7 (_InputDialMenuStateModel--_DoesMenuNeedsRefreshing_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::ExecuteCommand_::_1_::dtor$0 @ 0x1802883D9 (_InputGlobalToolHandler--ExecuteCommand_--_1_--dtor$0.c)
 *     _InputGlobalToolHandler::_UndoRedo_::_1_::dtor$0 @ 0x18028A832 (_InputGlobalToolHandler--_UndoRedo_--_1_--dtor$0.c)
 *     _ModalWindowExperienceManager::UnsubscribeFromServices_::_1_::dtor$11 @ 0x1802BCC7B (_ModalWindowExperienceManager--UnsubscribeFromServices_--_1_--dtor$11.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$4 @ 0x1802E4063 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$4.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$2 @ 0x1802E520B (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$2.c)
 *     _NotesManager::_GetWindowAbove_::_1_::dtor$0 @ 0x1802E58BF (_NotesManager--_GetWindowAbove_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowShowSizeAndPosition_::_1_::dtor$0 @ 0x1802E5A36 (_NotesManager--_GetWindowShowSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_GetWindowToMoveBelowInDesktop_::_1_::dtor$0 @ 0x1802E5C33 (_NotesManager--_GetWindowToMoveBelowInDesktop_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<HWND__ *>::~vector<HWND__ *>(__int64 a1)
{
  std::vector<HWND__ *>::_Tidy(a1);
}
