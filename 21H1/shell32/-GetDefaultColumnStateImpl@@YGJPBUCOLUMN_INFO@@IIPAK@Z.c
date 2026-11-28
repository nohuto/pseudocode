/*
 * XREFs of ?GetDefaultColumnStateImpl@@YGJPBUCOLUMN_INFO@@IIPAK@Z @ 0x698F3EEB
 * Callers:
 *     ?GetDefaultColumnState@CControlPanelCategoryFolder@@UAGJIPAK@Z @ 0x698F3DE0 (-GetDefaultColumnState@CControlPanelCategoryFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CCommonPlaceFolder@@UAGJIPAK@Z @ 0x69B113C0 (-GetDefaultColumnState@CCommonPlaceFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CLayoutFolder@@UAGJIPAK@Z @ 0x69B13B70 (-GetDefaultColumnState@CLayoutFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@COtherUsersFolder@@UAGJIPAK@Z @ 0x69B68C70 (-GetDefaultColumnState@COtherUsersFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CTasksFolder@@UAGJIPAK@Z @ 0x69B83140 (-GetDefaultColumnState@CTasksFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CAppSuggestedLocationsFolder@@UAGJIPAK@Z @ 0x69BA5D50 (-GetDefaultColumnState@CAppSuggestedLocationsFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CControlPanelFolder@@UAGJIPAK@Z @ 0x69BA9A80 (-GetDefaultColumnState@CControlPanelFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CCommandFolder@@UAGJIPAK@Z @ 0x69BBDD30 (-GetDefaultColumnState@CCommandFolder@@UAGJIPAK@Z.c)
 *     ?GetDefaultColumnState@CHomeGroupUserFolder@@UAGJIPAK@Z @ 0x69C62290 (-GetDefaultColumnState@CHomeGroupUserFolder@@UAGJIPAK@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge GetDefaultColumnStateImpl@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        const struct COLUMN_INFO *a3,
        _DWORD *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v6; // edx
  int v7; // eax

  if ( (unsigned int)a3 >= a1 )
  {
    v6 = -2147024809;
    v7 = 0;
  }
  else
  {
    v6 = 0;
    v7 = *(_DWORD *)(28 * (_DWORD)a3 + a2 + 16);
  }
  *a4 = v7;
  return v6;
}
