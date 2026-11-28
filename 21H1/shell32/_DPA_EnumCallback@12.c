/*
 * XREFs of _DPA_EnumCallback@12 @ 0x699633F0
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ @ 0x698C0B40 (-DispatchCompletedWorkItems@CFrameTaskManager@@UAGJXZ.c)
 *     ?s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z @ 0x698DE480 (-s_WndProc@CShellFolderSet@@CGJPAUHWND__@@IIJ@Z.c)
 *     _SHGetCorrectOwnerSid@12 @ 0x698DE8D0 (_SHGetCorrectOwnerSid@12.c)
 *     ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48 (-ResetImages@CMultimonWallpaperState@@QAEXXZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?Eval@CTaskConditionCombiner@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z @ 0x69AF8440 (-Eval@CTaskConditionCombiner@@UAGJPAW4tagCACHEDTASKCONDITION@@HPAH@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UAGJIPAPAUIShellItem@@@Z @ 0x69B31790 (-SetItemSet@CShellFolderSet@@UAGJIPAPAUIShellItem@@@Z.c)
 *     ??1CMergedFolder@@MAE@XZ @ 0x69B5DE75 (--1CMergedFolder@@MAE@XZ.c)
 *     ?SetOwner@CMergedFolder@@UAGJPAUIUnknown@@@Z @ 0x69B652C0 (-SetOwner@CMergedFolder@@UAGJPAUIUnknown@@@Z.c)
 *     ?Clear@CPublishedMessage@@UAGJXZ @ 0x69C4C7A0 (-Clear@CPublishedMessage@@UAGJXZ.c)
 *     ?BreakText@CACWordBreaker@@QAEJPBG@Z @ 0x69C55027 (-BreakText@CACWordBreaker@@QAEJPBG@Z.c)
 *     ?Reset@CModifiedState@@QAEXXZ @ 0x69C8901D (-Reset@CModifiedState@@QAEXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 *     ?Destroy@?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QAEHXZ @ 0x69CF9471 (-Destroy@-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER_S.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x69CF94A3 (-Destroy@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DPAProfilePathsEnumCB@@YGHPAU_tagDPAProfilePaths@@PAX@Z @ 0x698DE890 (-_DPAProfilePathsEnumCB@@YGHPAU_tagDPAProfilePaths@@PAX@Z.c)
 *     ?s_ResetLiveDataCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z @ 0x69963460 (-s_ResetLiveDataCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z @ 0x69963490 (-s_ResetImagesCB@CMultimonWallpaperState@@KGHPAVCMultimonWallpaperEntry@1@PAX@Z.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // edi
  int v4; // eax
  void *v5; // [esp-10h] [ebp-14h]

  if ( hdpa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdpa; ++i )
      {
        v5 = *(void **)(*((_DWORD *)hdpa + 1) + 4 * i);
        if ( pfnCB == CMultimonWallpaperState::s_ResetLiveDataCB )
        {
          v4 = CMultimonWallpaperState::s_ResetLiveDataCB(v5, pData);
        }
        else if ( pfnCB == CMultimonWallpaperState::s_ResetImagesCB )
        {
          v4 = CMultimonWallpaperState::s_ResetImagesCB(v5, pData);
        }
        else if ( (char *)pfnCB == (char *)_DPAProfilePathsEnumCB )
        {
          v4 = _DPAProfilePathsEnumCB(v5, (const WCHAR *)pData);
        }
        else
        {
          v4 = ((int (__thiscall *)(PFNDAENUMCALLBACK, void *, void *))pfnCB)(pfnCB, v5, pData);
        }
        if ( !v4 )
          break;
      }
    }
  }
}
