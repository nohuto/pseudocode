/*
 * XREFs of ?_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z @ 0x102B178C
 * Callers:
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1936 (-_SetupAppList@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z @ 0x102B0EF5 (--$element_cast@VFlowUIBase@@@@YGPAVFlowUIBase@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@@@Z @ 0x103CCE58 (-DUI_SetElementStringProperty@@YGJPAVElement@DirectUI@@P6GPBUPropertyInfo@2@XZPBGPAUHINSTANCE__@.c)
 *     ?GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E7E39 (-GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CLockScreenApplicationFlyout::_InitializeDescription(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        bool a3)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // eax
  int AppDisplayNameFromAppId; // esi
  UINT v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-430h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-430h]
  unsigned __int16 **v12; // [esp+4h] [ebp-42Ch]
  HINSTANCE v13; // [esp+4h] [ebp-42Ch]
  void *pv; // [esp+14h] [ebp-41Ch]
  unsigned __int16 v15[260]; // [esp+18h] [ebp-418h] BYREF
  WCHAR Buffer[262]; // [esp+220h] [ebp-210h] BYREF

  v4 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = (DirectUI::Element *)element_cast<FlowUIBase>(Descendent);
  if ( !v6 )
    return -2147467259;
  AppDisplayNameFromAppId = 0;
  DirectUI::Element::SetLayoutPos(v6, 4 * a3 - 3);
  if ( a3 )
  {
    if ( SHWindowsPolicy(POLID_DisableLockScreenAppNotifications) )
      v8 = 10459;
    else
      v8 = *((_DWORD *)this + 146) == 16 ? 10462 : 10457;
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v8, Buffer, 260) - 1) <= 0x103 )
    {
      AppDisplayNameFromAppId = GetAppDisplayNameFromAppId(v10, v12);
      if ( AppDisplayNameFromAppId >= 0 )
      {
        AppDisplayNameFromAppId = StringCchPrintfW(v15, 0x104u, (const unsigned __int16 *)Buffer);
        if ( AppDisplayNameFromAppId >= 0 )
          AppDisplayNameFromAppId = DUI_SetElementStringProperty((struct DirectUI::Element *)v15, 0, v11, v13);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return -2147024774;
    }
  }
  return AppDisplayNameFromAppId;
}
