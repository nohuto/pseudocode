/*
 * XREFs of ??1InputDialCustomizedAppToolsInfo@@QAE@XZ @ 0x101B749A
 * Callers:
 *     ??0HostedApplicationExperienceManager@@QAE@XZ @ 0x100F5307 (--0HostedApplicationExperienceManager@@QAE@XZ.c)
 *     ??0NotesManager@@QAE@XZ @ 0x10107ED9 (--0NotesManager@@QAE@XZ.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 *     ?AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z @ 0x10299F20 (-AddToolToMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IIABUInputDialMenuItem@@@Z.c)
 *     ?GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z @ 0x1029A654 (-GetActiveTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAI1@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z @ 0x1029A81A (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QAEJPAUHWND__@@PAUInputDialAppToolsInfo@@@Z.c)
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z @ 0x1029B76F (-RemoveMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     ?RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z @ 0x1029B8E0 (-RemoveToolFromMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@II@Z.c)
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z @ 0x1029BA6C (-SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PA_N@Z.c)
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z @ 0x1029BE36 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0II@Z.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z @ 0x102E2440 (-IsFocusOnAnyNote@NotesManager@@EAGJPAH@Z.c)
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 *     ?_CloseApplication@NotesManager@@AAEJXZ @ 0x102F0A5A (-_CloseApplication@NotesManager@@AAEJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z @ 0x102F36D0 (-_GetMonitorForAllStickies@NotesManager@@AAEJPAPAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 *     ?_HandleMainWindowIconic@NotesManager@@AAEJXZ @ 0x102F4532 (-_HandleMainWindowIconic@NotesManager@@AAEJXZ.c)
 *     ?_HandleMainWindowRestore@NotesManager@@AAEJXZ @ 0x102F4891 (-_HandleMainWindowRestore@NotesManager@@AAEJXZ.c)
 *     ?_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z @ 0x102F5E16 (-_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __thiscall InputDialCustomizedAppToolsInfo::~InputDialCustomizedAppToolsInfo(
        InputDialCustomizedAppToolsInfo *this)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(this);
}
