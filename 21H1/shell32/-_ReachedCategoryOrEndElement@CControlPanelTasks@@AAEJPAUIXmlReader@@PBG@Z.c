/*
 * XREFs of ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698AC6DD
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5 (-_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV-$CDSA@UTASKWITHOVERRIDE@@@@H@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z @ 0x698ADFBD (-_ReachedEndElement@CControlPanelTasks@@AAE_NPAUIXmlReader@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelTasks::_ReachedCategoryOrEndElement(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  int v3; // edi
  CControlPanelTasks *v4; // ecx
  LPCWCH lpString1; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147467259;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, LPCWCH *, _DWORD))a2->lpVtbl->GetLocalName)(
         a2->lpVtbl->GetLocalName,
         a2,
         &lpString1,
         0) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
    {
      return 0;
    }
    else if ( CControlPanelTasks::_ReachedEndElement(v4, a2) && CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v3;
}
