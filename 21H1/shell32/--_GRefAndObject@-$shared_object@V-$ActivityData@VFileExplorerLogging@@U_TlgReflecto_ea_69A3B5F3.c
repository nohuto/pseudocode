/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3
 * Callers:
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QAE@XZ @ 0x6990D101 (--1AreAllItemsAvailable@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QAE@XZ @ 0x69A3B1C2 (--1DefViewInvoke@FileExplorerTelemetry@@QAE@XZ.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QAE@XZ @ 0x69A3B242 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAE@XZ @ 0x69B10AF1 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QAE@XZ.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAE@XZ @ 0x69B10B71 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAE@XZ.c)
 *     ?Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B11780 (-Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z @ 0x69B1274E (-_QueryLinks@CCommonPlaceFolder@@CGJPAUIShellItem@@PAPAUIItemCollection@@@Z.c)
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QAE@XZ @ 0x69BF46D0 (--1ProperTreeHostNavigate@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 *     ??1DefView_Enumeration@FileExplorerTelemetry@@QAE@XZ @ 0x69C27A88 (--1DefView_Enumeration@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 *     ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139 (-_SortItems@CEnumTask@@AAEXPAV-$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 *     ??1ClearQuickAccess@FileExplorerTelemetry@@QAE@XZ @ 0x69D0FB98 (--1ClearQuickAccess@FileExplorerTelemetry@@QAE@XZ.c)
 *     ?Clear@HomeFolderSettings@@SGJXZ @ 0x69D0FCDA (-Clear@HomeFolderSettings@@SGJXZ.c)
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        char *lpMem,
        int a2)
{
  struct FileExplorerLogging *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)lpMem + 37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(lpMem + 44));
  if ( *((_DWORD *)lpMem + 1) == 1 )
  {
    *((_DWORD *)lpMem + 1) = 2;
    v3 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v3 + 1), (const GUID *)(lpMem + 12));
  }
  *((_DWORD *)lpMem + 1) = 3;
  operator delete(lpMem);
  return lpMem;
}
