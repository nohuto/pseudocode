/*
 * XREFs of ?_GetElementText@CControlPanelTasks@@AAEJPAUIXmlReader@@PAPBG@Z @ 0x698ADC21
 * Callers:
 *     ?_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV?$CDSA@UTASKWITHOVERRIDE@@@@@Z @ 0x698ACBF4 (-_AddTaskIdsToCategoryDSA@CControlPanelTasks@@AAEJPAUIXmlReader@@QAV-$CDSA@UTASKWITHOVERRIDE@@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CControlPanelTasks::_GetElementText(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 **a3)
{
  int v3; // ecx
  unsigned int v4; // eax
  unsigned int v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  v4 = 0;
  v6 = 0;
  do
  {
    if ( v4 == 3 )
      break;
    if ( v4 == 4 )
      break;
    if ( v4 == 15 )
      break;
    v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, XmlNodeType *), struct IXmlReader *, unsigned int *))a2->lpVtbl->Read)(
           a2->lpVtbl->Read,
           a2,
           &v6);
    v4 = v6;
  }
  while ( !v3 );
  if ( v3 || v4 == 15 )
    return -2147467259;
  else
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IXmlReader *, LPCWSTR *, UINT *), struct IXmlReader *, const unsigned __int16 **, _DWORD))a2->lpVtbl->GetValue)(
             a2->lpVtbl->GetValue,
             a2,
             a3,
             0);
}
