/*
 * XREFs of ?_CreateDuiElement@CSplashScreenUIController@@AAEJXZ @ 0x103A6CE7
 * Callers:
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 * Callees:
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x103CD064 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __thiscall CSplashScreenUIController::_CreateDuiElement(CSplashScreenUIController *this)
{
  int result; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v4; // ecx

  result = *((_DWORD *)this + 6);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI, *((_DWORD *)this + 7), *((_DWORD *)this + 8) & 2);
    *((_DWORD *)this + 6) = result;
  }
  if ( result >= 0 )
  {
    if ( dword_10439AB8 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439AB8)) == 0 )
      v4 = 0;
    else
      v4 = *Value;
    return DirectUI::DUIXmlParser::CreateElement(
             v4,
             L"idImmersiveSplashLayout",
             0,
             0,
             0,
             (struct DirectUI::Element **)this + 10);
  }
  return result;
}
