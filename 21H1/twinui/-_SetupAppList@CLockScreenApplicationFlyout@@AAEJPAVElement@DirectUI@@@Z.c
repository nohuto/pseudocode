/*
 * XREFs of ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936
 * Callers:
 *     ?_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z @ 0x102B1213 (-_CreateDialogRoot@CLockScreenApplicationFlyout@@AAEJPAPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSimpleAppList@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B0E82 (--$IsSubclassOf@VCSimpleAppList@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B1510 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Di.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z @ 0x102B178C (-_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@DirectUI@@@Z @ 0x102B18C1 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AAEJPAVCSimpleAppList@@PAVElement@Dir.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1A53 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 */

HRESULT __thiscall CLockScreenApplicationFlyout::_SetupAppList(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  struct CSimpleAppList *v5; // ebx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // eax
  int v8; // ecx
  int v9; // eax
  HRESULT result; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-14h]
  HINSTANCE v12; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v13; // [esp+10h] [ebp-4h]

  v3 = StrToID(L"AppList");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  v5 = Descendent;
  if ( !Descendent )
    return -2147467259;
  if ( !IsSubclassOf<CSimpleAppList>(Descendent) )
    return -2147467259;
  v6 = StrToID(L"AppListEmptyDesc");
  v7 = DirectUI::Element::FindDescendent(a2, v6);
  v13 = (struct DirectUI::Element *)element_cast<FlowUIBase>(v7);
  if ( !v13 )
    return -2147467259;
  v8 = *((_DWORD *)this + 146);
  if ( v8 == 1 )
    v9 = 10450;
  else
    v9 = v8 == 16 ? 10463 : 10451;
  result = DUI_SetElementStringProperty(
             (struct DirectUI::Element *)v9,
             (const struct DirectUI::PropertyInfo *(__stdcall *)())&_ImageBase,
             v11,
             v12);
  if ( result >= 0 )
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 0);
      if ( result >= 0 )
      {
        if ( *((_BYTE *)this + 60) )
          result = CLockScreenApplicationFlyout::_ShowClearSelectionOption((unsigned __int16 **)this, a2);
        if ( result >= 0 )
          return CLockScreenApplicationFlyout::_InitializeSelectionAppList(this, v5, v13);
      }
    }
    else if ( *((_DWORD *)this + 4) == 2 )
    {
      result = CLockScreenApplicationFlyout::_InitializeDescription(this, a2, 1);
      if ( result >= 0 )
      {
        if ( *((_BYTE *)this + 60) )
          result = CLockScreenApplicationFlyout::_ShowClearSelectionOption((unsigned __int16 **)this, a2);
        if ( result >= 0 )
          return CLockScreenApplicationFlyout::_InitializeContentionAppList((WCHAR *)this, v5, v13);
      }
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
