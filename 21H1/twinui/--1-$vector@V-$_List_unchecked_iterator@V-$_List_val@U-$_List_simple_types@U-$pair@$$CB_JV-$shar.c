/*
 * XREFs of ??1?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@QAE@XZ @ 0x1026C13F
 * Callers:
 *     ??0InputGlobalToolHandler@@QAE@XZ @ 0x100F0371 (--0InputGlobalToolHandler@@QAE@XZ.c)
 *     ??0GamingOverlayExperienceManager@@QAE@XZ @ 0x100FC1FB (--0GamingOverlayExperienceManager@@QAE@XZ.c)
 *     ??0ModalWindowExperienceManager@@QAE@XZ @ 0x10114AB5 (--0ModalWindowExperienceManager@@QAE@XZ.c)
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ @ 0x101190D0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UAGJXZ.c)
 *     sub_101735C5 @ 0x101735C5 (sub_101735C5.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z @ 0x10298094 (--0RadialControllerTool@Input@Data@Windows@@QAE@ABU0123@@Z.c)
 *     ??A?$map@PAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@U?$less@PAUHWND__@@@3@V?$allocator@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@3@@std@@QAEAAV?$vector@IV?$allocator@I@std@@@1@ABQAUHWND__@@@Z @ 0x10299900 (--A-$map@PAUHWND__@@V-$vector@IV-$allocator@I@std@@@std@@U-$less@PAUHWND__@@@3@V-$allocator@U-$p.c)
 *     ?_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PA_N@Z @ 0x102A3BF6 (-_DoesMenuNeedsRefreshing@InputDialMenuStateModel@@AAEJABV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ?_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z @ 0x102A96A3 (-_UndoRedo@InputGlobalToolHandler@@CGJPBGH@Z.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x102D0F50 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AAEJAAV?$vector@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@@Z @ 0x102F37DA (-_GetNoteFrameWindows@NotesManager@@AAEJAAV-$vector@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@st.c)
 *     ?_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F3DC5 (-_GetWindowAbove@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A (-_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z.c)
 *     ?_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z @ 0x102F4006 (-_GetWindowToMoveBelowInDesktop@NotesManager@@AAEJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::~vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>(
        int this)
{
  return std::vector<NotesManager::PendingViewInfo>::_Tidy(this);
}
