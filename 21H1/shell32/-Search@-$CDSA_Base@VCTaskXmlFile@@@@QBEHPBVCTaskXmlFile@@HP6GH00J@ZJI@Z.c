/*
 * XREFs of ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QBEHPBVCTaskXmlFile@@HP6GH00J@ZJI@Z @ 0x69C1003D
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z @ 0x698A9E3D (-_LoadAppletTasks@CControlPanelTasks@@AAEJPAUIShellFolder2@@KPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?FindApplet@CTaskXmlFile@@SGHPBG0J@Z @ 0x698D2900 (-FindApplet@CTaskXmlFile@@SGHPBG0J@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __thiscall CDSA_Base<CTaskXmlFile>::Search(HDSA *this, int a2, int a3, int a4, LPARAM lParam)
{
  int v6; // edi
  int v7; // esi
  const WCHAR *ItemPtr; // eax
  LPARAM v10; // [esp-4h] [ebp-10h]

  if ( *this )
    v6 = *(_DWORD *)*this;
  else
    v6 = 0;
  v7 = 1;
  if ( v6 <= 1 )
    return -1;
  while ( 1 )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*this, v7);
    LODWORD(v10) = lParam;
    if ( !CTaskXmlFile::FindApplet(0, ItemPtr, v10) )
      break;
    if ( ++v7 >= v6 )
      return -1;
  }
  return v7;
}
