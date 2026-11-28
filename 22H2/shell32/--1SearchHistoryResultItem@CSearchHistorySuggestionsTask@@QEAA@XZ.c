/*
 * XREFs of ??1SearchHistoryResultItem@CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x1803F0B3C
 * Callers:
 *     _CCommandFolder::_AppendRightSideCommands_::_1_::dtor$1 @ 0x180162280 (_CCommandFolder--_AppendRightSideCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendOrganizeCommand_::_1_::dtor$1 @ 0x180162292 (_CCommandFolder--_AppendOrganizeCommand_--_1_--dtor$1.c)
 *     _CCommandFolder::_AppendCommands_::_1_::dtor$1 @ 0x1801622EC (_CCommandFolder--_AppendCommands_--_1_--dtor$1.c)
 *     _CCommandFolder::_AdjustPosition_::_1_::dtor$1 @ 0x1803F1BED (_CCommandFolder--_AdjustPosition_--_1_--dtor$1.c)
 *     _IndividualConflictTileElement::SetTileContent_::_1_::dtor$0 @ 0x18048CEA2 (_IndividualConflictTileElement--SetTileContent_--_1_--dtor$0.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$4 @ 0x180528B79 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSearchHistorySuggestionsTask::SearchHistoryResultItem::~SearchHistoryResultItem(__int64 *this)
{
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(this);
}
