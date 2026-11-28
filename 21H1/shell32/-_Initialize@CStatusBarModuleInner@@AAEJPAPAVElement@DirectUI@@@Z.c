/*
 * XREFs of ?_Initialize@CStatusBarModuleInner@@AAEJPAPAVElement@DirectUI@@@Z @ 0x698DC7BF
 * Callers:
 *     ?Create@CStatusBarModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DC787 (-Create@CStatusBarModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?_SetOverflowLayout@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@@Z @ 0x698DC85D (-_SetOverflowLayout@CStatusBarModuleInner@@AAEJPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CStatusBarModuleInner::_Initialize(CStatusBarModuleInner *this, struct DirectUI::Element **a2)
{
  int result; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v5; // ecx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // eax
  CStatusBarModuleInner *v8; // ecx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // eax
  CStatusBarModuleInner *v11; // ecx

  result = *((_DWORD *)this + 39);
  if ( result == -2147024875 )
  {
    result = CDUIResourceManager::InitThread(
               (int)&g_resmgrStatusBarDUI,
               *((_DWORD *)this + 40),
               *((_BYTE *)this + 164) & 2);
    *((_DWORD *)this + 39) = result;
  }
  if ( result >= 0 )
  {
    if ( dwTlsIndex == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dwTlsIndex)) == 0 )
      v5 = 0;
    else
      v5 = *Value;
    result = DirectUI::DUIXmlParser::CreateElement(v5, L"StatusBarModule", this, 0, 0, a2);
    if ( result >= 0 )
    {
      v6 = StrToID(L"PropertyFieldList");
      Descendent = DirectUI::Element::FindDescendent(this, v6);
      result = CStatusBarModuleInner::_SetOverflowLayout(v8, Descendent);
      if ( result < 0
        || (v9 = StrToID(L"ButtonList"),
            v10 = DirectUI::Element::FindDescendent(this, v9),
            result = CStatusBarModuleInner::_SetOverflowLayout(v11, v10),
            result < 0) )
      {
        *a2 = 0;
      }
    }
  }
  return result;
}
