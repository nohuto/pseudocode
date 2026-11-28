/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18003FB10
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18003F520 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18003FCD8 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800401F0 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800402D8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x180040328 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x180040378 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x18004AC68 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x18005CBEC (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x18005D078 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005D3AC (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18005FA70 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x1800619A0 (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800619D8 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800D64C8 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x1800D6940 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnSettingsChanged(struct IViewSettings **this, __int16 a2)
{
  CListViewHost *v4; // rsi
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int LogicalImageSize; // ebx
  enum FOLDERVIEWMODE ViewMode; // eax
  unsigned int refreshed; // eax
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 980) )
  {
    v4 = (CListViewHost *)(this - 10);
    BatchPositionChangesHelper::BatchPositionChangesHelper(
      (BatchPositionChangesHelper *)v10,
      (struct IListViewHost *)((unsigned __int64)(this + 7) & ((unsigned __int128)-(__int128)(unsigned __int64)(this - 10) >> 64)),
      0);
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(this[121]);
      CListViewHost::_OnFolderFlagsChanged(v4, FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
      CListViewHost::_OnVisibleColumnsChanged(v4);
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(this[121]);
      ViewMode = IViewSettings_GetViewMode(this[121]);
      CListViewHost::_OnViewModeAndImageSizeChanged(v4, ViewMode, LogicalImageSize);
    }
    if ( (a2 & 4) != 0 || (a2 & 8) != 0 )
    {
      if ( (unsigned int)CListViewHost::_IsPositionedView(v4)
        && ((_BYTE)this[119] & 1) == 0
        && ((_DWORD)this[101] & 0x200) == 0
        && !(unsigned int)IViewSettings_IsCustomOrder(this[121]) )
      {
        SHSetWindowBits(this[99], 4294967280LL, 256LL);
        if ( ((_BYTE)this[119] & 0x20) != 0 )
        {
          (*(void (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[104] + 424LL))(this[104], 0LL);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v4) )
          {
            refreshed = IconLayoutEngine::RefreshDataModel((IconLayoutEngine *)(this + 17), 1);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x941,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              (const char *)refreshed,
              1,
              159);
          }
        }
        SHSetWindowBits(this[99], 4294967280LL, 256LL);
      }
      CListViewHost::_UpdateArrangeFeedback(v4);
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)v10);
  }
  return 0LL;
}
