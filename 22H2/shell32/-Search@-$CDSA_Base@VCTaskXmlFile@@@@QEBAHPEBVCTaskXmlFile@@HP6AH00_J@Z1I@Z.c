/*
 * XREFs of ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x18045EAD4
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800EDB48 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z @ 0x1801014A0 (-FindApplet@CTaskXmlFile@@SAHPEBG0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<CTaskXmlFile>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, const WCHAR *lParam)
{
  int v6; // edi
  unsigned int v7; // ebx
  const WCHAR *ItemPtr; // rax

  if ( *a1 )
    v6 = *(_DWORD *)*a1;
  else
    v6 = 0;
  v7 = 1;
  if ( v6 <= 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a1, v7);
    if ( !(unsigned int)CTaskXmlFile::FindApplet(0LL, ItemPtr, lParam) )
      break;
    if ( (int)++v7 >= v6 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
