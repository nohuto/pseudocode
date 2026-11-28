/*
 * XREFs of ?OnSettingsChanged@CListViewHost@@UAGJK@Z @ 0x699518B0
 * Callers:
 *     ?CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z @ 0x69951460 (-CreateControl@CListViewHost@@UAGJPAUHWND__@@PAUIListControlHost@@PAUIViewSettings@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QAE@XZ @ 0x6992B145 (--1BatchPositionChangesHelper@@QAE@XZ.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ @ 0x6992B287 (-_OnVisibleColumnsChanged@CListViewHost@@AAEXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AAEXXZ @ 0x6992B611 (-_UpdateArrangeFeedback@CListViewHost@@AAEXXZ.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ @ 0x6992C6D2 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AAE_NXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z @ 0x6994752B (-IViewSettings_IsCustomOrder@@YGHPAUIViewSettings@@@Z.c)
 *     ?RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z @ 0x6994D5E5 (-RefreshDataModel@IconLayoutEngine@@QAEJ_N@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z @ 0x69951A29 (-_OnFolderFlagsChanged@CListViewHost@@AAEXW4FOLDERFLAGS@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z @ 0x69951F96 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AAEXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z @ 0x69952006 (-IViewSettings_GetLogicalImageSize@@YGIPAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CListViewHost@@AAEHXZ @ 0x69953DD4 (-_IsPositionedView@CListViewHost@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPAXIPBDJIZZ @ 0x6999B755 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPAXIPBDJIZZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall CListViewHost::OnSettingsChanged(CListViewHost *this, __int16 a2)
{
  int v2; // ebp
  int result; // eax
  enum FOLDERFLAGS FolderFlags; // eax
  unsigned int LogicalImageSize; // esi
  enum FOLDERVIEWMODE ViewMode; // eax
  const char *refreshed; // eax
  struct IViewSettings *v8; // [esp+0h] [ebp-28h]
  struct IViewSettings *v9; // [esp+0h] [ebp-28h]
  __int16 v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h]
  int v12; // [esp+24h] [ebp-4h]
  wil::details::in1diag3 *retaddr; // [esp+2Ch] [ebp+4h]

  result = 0;
  if ( !*((_BYTE *)this + 592) )
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v10,
      this != (CListViewHost *)40 ? (CListViewHost *)((char *)this + 28) : 0,
      0);
    v12 = 1;
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(v8);
      CListViewHost::_OnFolderFlagsChanged((CListViewHost *)((char *)this - 40), FolderFlags);
    }
    if ( (a2 & 0x380) != 0 )
      CListViewHost::_OnVisibleColumnsChanged((CListViewHost *)((char *)this - 40));
    if ( (a2 & 3) != 0 )
    {
      LogicalImageSize = IViewSettings_GetLogicalImageSize(v8);
      ViewMode = IViewSettings_GetViewMode(v9);
      CListViewHost::_OnViewModeAndImageSizeChanged((CListViewHost *)((char *)this - 40), ViewMode, LogicalImageSize);
    }
    if ( (a2 & 0xC) != 0 )
    {
      if ( CListViewHost::_IsPositionedView((CListViewHost *)((char *)this - 40))
        && (*((_BYTE *)this + 572) & 1) == 0
        && (*((_DWORD *)this + 113) & 0x200) == 0
        && !IViewSettings_IsCustomOrder(*((void **)this + 146)) )
      {
        SHSetWindowBits(*((_DWORD *)this + 111), -16, 256, 256);
        if ( (*((_BYTE *)this + 572) & 0x20) != 0 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 118) + 212))(
            *(_DWORD *)(**((_DWORD **)this + 118) + 212),
            *((_DWORD *)this + 118),
            0);
          if ( CListViewHost::IsDesktopMultipleWorkAreasAware((CListViewHost *)((char *)this - 40)) )
          {
            refreshed = (const char *)IconLayoutEngine::RefreshDataModel(
                                        (CListViewHost *)((char *)this + 72),
                                        (int)this - 40,
                                        v2,
                                        1);
            wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x8EE,
              (unsigned int)"shell\\shell32\\listviewhost.cpp",
              refreshed,
              1,
              0x8007139F);
          }
        }
        SHSetWindowBits(*((_DWORD *)this + 111), -16, 256, 0);
      }
      CListViewHost::_UpdateArrangeFeedback((CListViewHost *)((char *)this - 40));
    }
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v10);
    return 0;
  }
  return result;
}
