/*
 * XREFs of ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AAEHXZ @ 0x69948BD1 (-_CachedIsCustomizable@CDefView@@AAEHXZ.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x6998650A (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileStateIcon@@@details@wil@@QAEX_NW.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ToggleHideFilenames@CDefView@@AAEXXZ @ 0x69A47038 (-ToggleHideFilenames@CDefView@@AAEXXZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF (-_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4E163 (-_InitViewMenuViews@CDefView@@AAEXPAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AAEHXZ @ 0x69A4EDFC (-_IsPositionableView@CDefView@@AAEHXZ.c)
 *     ?_IsPositionedView@CDefView@@AAEHXZ @ 0x69A4EE39 (-_IsPositionedView@CDefView@@AAEHXZ.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_ShowingView@CDefView@@AAEHXZ @ 0x69A51DC1 (-_ShowingView@CDefView@@AAEHXZ.c)
 */

void __thiscall CDefView::_InitViewMenu(void **this, HMENU hMenu)
{
  HMENU v3; // ebx
  UINT v4; // ecx
  unsigned int v5; // esi
  BOOL v6; // esi
  _DWORD **v7; // ecx
  UINT v8; // eax
  UINT v9; // esi
  int v10; // ecx
  UINT v11; // esi
  UINT MenuItemID; // eax
  UINT v13; // eax
  UINT v14; // esi
  HMENU v15; // [esp+0h] [ebp-34h]
  UINT uCheck; // [esp+18h] [ebp-1Ch]
  UINT uChecka; // [esp+18h] [ebp-1Ch]
  UINT v18; // [esp+1Ch] [ebp-18h]
  UINT v19; // [esp+1Ch] [ebp-18h]
  HMENU SubMenu; // [esp+1Ch] [ebp-18h]
  int v21[5]; // [esp+20h] [ebp-14h] BYREF

  v3 = hMenu;
  v4 = CDefView::_ShowingView((CDefView *)this) == 0;
  v5 = 0;
  v18 = v4;
  do
  {
    EnableMenuItem(hMenu, dword_6987B978[v5], v4);
    v4 = v18;
    ++v5;
  }
  while ( v5 < 20 );
  CDefView::_InitViewMenuViews((CDefView *)this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu((CDefView *)this, hMenu);
  CDefView::_InitGroupByMenu(this, hMenu);
  v21[0] = 0;
  v6 = 1;
  v21[4] = 0;
  v7 = (_DWORD **)this[197];
  if ( v7 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v7)(
           **v7,
           v7,
           &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           v21) >= 0;
  v8 = !CDefView::_IsPositionedView((CDefView *)this) || ((unsigned int)this[113] & 0x40000) == 0 || !v6;
  uCheck = v8;
  EnableMenuItem(hMenu, 0x7071u, v8);
  v9 = !CDefView::_IsPositionableView((CDefView *)this) || ((unsigned int)this[113] & 0x40000) == 0 || !v6;
  EnableMenuItem(hMenu, 0x7074u, v9);
  v19 = 8;
  if ( (!uCheck || CDefView::IsGroupView((CDefView *)(this + 53))) && (IViewSettings_GetFolderFlags(this[211]) & 1) != 0 )
    uChecka = 8;
  else
    uChecka = 0;
  if ( v9 && !CDefView::IsGroupView((CDefView *)(this + 53)) || (IViewSettings_GetFolderFlags(this[211]) & 4) == 0 )
    v19 = 0;
  CheckMenuItem(hMenu, 0x7071u, uChecka);
  CheckMenuItem(hMenu, 0x7074u, v19);
  if ( ((unsigned int)this[113] & 0x40000) == 0 )
  {
    v11 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    MenuItemID = GetMenuItemID(SubMenu, 0);
    if ( MenuItemID != 29698 )
    {
      do
      {
        if ( MenuItemID == -1 )
          break;
        EnableMenuItem(SubMenu, v11++, 0x401u);
        MenuItemID = GetMenuItemID(SubMenu, v11);
      }
      while ( MenuItemID != 29698 );
      v3 = hMenu;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileStateIcon>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudFileStateIcon>::GetImpl'::`2'::impl,
    1u,
    v10,
    v10);
  if ( (IViewSettings_GetFolderFlags(this[211]) & 0x20000) != 0 )
    CDefView::ToggleHideFilenames(this);
  DeleteMenu(v3, 0x7037u, 0);
  if ( !CDefView::IsGroupView((CDefView *)(this + 53))
    || IViewSettings_GetViewMode() == 3 && ((unsigned int)this[113] & 0x20000000) != 0 )
  {
    DeleteMenu(v3, 0x7053u, 0);
    DeleteMenu(v3, 0x7054u, 0);
  }
  if ( !CDefView::_CachedIsCustomizable((CDefView *)this) )
  {
    v13 = SHMenuIndexFromID(v3, 28722);
    v14 = v13;
    if ( v13 != -1 )
    {
      DeleteMenu(v3, v13 + 1, 0x400u);
      DeleteMenu(v3, v14, 0x400u);
    }
  }
  _SHPrettyMenu(v15);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v21);
}
