/*
 * XREFs of ?MapColumnToSCIDImpl@@YGJPBUCOLUMN_INFO@@IIPAU_tagpropertykey@@@Z @ 0x6996CF46
 * Callers:
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x698F3E00 (-MapColumnToSCID@CControlPanelCategoryFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69977EA0 (-MapColumnToSCID@CControlPanelFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z @ 0x69AF3AF0 (-MapColumnToSCID@CBitBucket@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B119A0 (-MapColumnToSCID@CCommonPlaceFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B14730 (-MapColumnToSCID@CLayoutFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@COtherUsersFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B69930 (-MapColumnToSCID@COtherUsersFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CTasksFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B83AB0 (-MapColumnToSCID@CTasksFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BA6280 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BB34E0 (-MapColumnToSCID@CResultsFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69BBE390 (-MapColumnToSCID@CCommandFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CHomeGroupUserFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69C62B50 (-MapColumnToSCID@CHomeGroupUserFolder@@UAGJIPAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge MapColumnToSCIDImpl@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        const struct COLUMN_INFO *a3,
        _DWORD *a4,
        unsigned int a5,
        struct _tagpropertykey *a6)
{
  int v6; // esi
  int result; // eax

  if ( (unsigned int)a3 >= a1 )
  {
    *a4 = 0;
    a4[1] = 0;
    a4[2] = 0;
    a4[3] = 0;
    a4[4] = 0;
    return -2147024809;
  }
  else
  {
    v6 = 28 * (_DWORD)a3;
    result = 0;
    _mm_lfence();
    qmemcpy(a4, *(const void **)(v6 + a2), 0x14u);
  }
  return result;
}
