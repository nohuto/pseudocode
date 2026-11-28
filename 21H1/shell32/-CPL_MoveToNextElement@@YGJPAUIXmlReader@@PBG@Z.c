/*
 * XREFs of ?CPL_MoveToNextElement@@YGJPAUIXmlReader@@PBG@Z @ 0x698ADB75
 * Callers:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ @ 0x698AB456 (-_LoadHomePageTasks@CControlPanelTasks@@AAEJXZ.c)
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x698AC4A5 (-_LoadCategoryTasks@CControlPanelTasks@@AAEJPAUIXmlReader@@PBGQAV-$CDSA@UTASKWITHOVERRIDE@@@@H@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV?$CDPACoTaskMem@G@@@Z @ 0x698AC530 (-_LoadTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z @ 0x698AC76D (-_LoadTaskConditionParams@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUINamedPropertyStore@@@Z.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z @ 0x698AC986 (-_LoadTaskCondition@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPAUITaskCondition@@@Z.c)
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV-$CDSA@UTASKWITHOVERRIDE@@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __fastcall CPL_MoveToNextElement(const WCHAR *a1, const WCHAR *a2)
{
  int v2; // edi
  unsigned int v3; // eax
  bool v5; // zf
  LPCWCH lpString2; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v8; // [esp+10h] [ebp-8h] BYREF

  v2 = 0;
  lpString2 = a1;
  v3 = 0;
  v8 = 0;
  do
  {
    if ( v3 == 1 || v3 == 15 )
      break;
    v2 = (*(int (__thiscall **)(_DWORD, const WCHAR *, unsigned int *))(*(_DWORD *)a1 + 24))(
           *(_DWORD *)(*(_DWORD *)a1 + 24),
           a1,
           &v8);
    v5 = v2 == 0;
    if ( v2 < 0 )
    {
      v2 = 1;
      v5 = 0;
    }
    v3 = v8;
    a1 = lpString2;
  }
  while ( v5 );
  if ( a2 )
  {
    if ( !v2 )
    {
      v2 = -2147467259;
      if ( v3 == 1
        && (*(int (__thiscall **)(_DWORD, const WCHAR *, LPCWCH *, _DWORD))(*(_DWORD *)a1 + 56))(
             *(_DWORD *)(*(_DWORD *)a1 + 56),
             a1,
             &lpString2,
             0) >= 0 )
      {
        return CompareStringOrdinal(a2, -1, lpString2, -1, 1) != 2 ? 0x80004005 : 0;
      }
    }
  }
  return v2;
}
