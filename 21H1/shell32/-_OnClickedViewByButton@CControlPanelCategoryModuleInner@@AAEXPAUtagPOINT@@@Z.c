/*
 * XREFs of ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AAEXPAUtagPOINT@@@Z @ 0x69BF12B7
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z @ 0x698A55AC (-CPL_GetControlPanelPath@@YGJW4CPVIEW@@PAGI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x69A44C68 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?CPL_SetPreferredView@@YGJW4CPVIEW@@@Z @ 0x69AF0622 (-CPL_SetPreferredView@@YGJW4CPVIEW@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BF1242 (-_Navigate@CControlPanelCategoryModuleInner@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x69BF14C1 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 */

void __thiscall CControlPanelCategoryModuleInner::_OnClickedViewByButton(
        CControlPanelCategoryModuleInner *this,
        struct tagPOINT *a2)
{
  HMENU v3; // eax
  UINT v4; // ebx
  UINT v5; // edi
  int v6; // eax
  int v7; // edi
  int v8; // ebx
  enum CPVIEW v9; // ecx
  unsigned __int16 *v10; // [esp+0h] [ebp-22Ch]
  unsigned int v11; // [esp+4h] [ebp-228h]
  HMENU hMenu; // [esp+10h] [ebp-21Ch]
  HWND hWnd; // [esp+14h] [ebp-218h] BYREF
  WCHAR pszName[262]; // [esp+18h] [ebp-214h] BYREF

  v3 = (HMENU)SHLoadMenuPopup(g_hinst, 320);
  hMenu = v3;
  if ( v3 )
  {
    if ( *((_BYTE *)this + 216) )
      v4 = 50;
    else
      v4 = (*((_BYTE *)this + 187) == 0) + 51;
    if ( !CheckMenuRadioItem(v3, 0x32u, 0x34u, v4, 8u) || DUI_GetElementRootHWND((int)this, (int *)&hWnd) < 0 )
      goto LABEL_19;
    v5 = 386;
    if ( DirectUI::Element::IsRTL(this) )
      v5 = 33162;
    v6 = TrackPopupMenu(hMenu, v5, a2->x, a2->y, 0, hWnd, 0);
    v7 = v6;
    if ( !v6 || v4 == v6 )
      goto LABEL_19;
    v8 = 1;
    if ( v6 != 50 )
    {
      if ( (unsigned int)(v6 - 51) > 1 )
      {
LABEL_19:
        DestroyMenu(hMenu);
        return;
      }
      SHRegSetBOOL(
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
        HKEY_CURRENT_USER,
        (const WCHAR *)&stru_69892AF4,
        (const unsigned __int16 *)(v6 != 51),
        v10,
        v11);
      if ( *((_BYTE *)this + 186) )
      {
        *((_BYTE *)this + 187) = v7 == 51;
        CControlPanelCategoryModuleInner::_AddElements((CControlPanelTasks **)this);
        CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_19;
      }
      v8 = 0;
    }
    CPL_SetPreferredView(v8, v8);
    if ( CPL_GetControlPanelPath(pszName, v8, v9, v10, v11) >= 0 )
    {
      hWnd = 0;
      if ( SHParseDisplayName(pszName, 0, (LPITEMIDLIST *)&hWnd, 0, 0) >= 0 )
      {
        CControlPanelCategoryModuleInner::_Navigate((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)hWnd);
        CoTaskMemFree(hWnd);
      }
    }
    goto LABEL_19;
  }
}
