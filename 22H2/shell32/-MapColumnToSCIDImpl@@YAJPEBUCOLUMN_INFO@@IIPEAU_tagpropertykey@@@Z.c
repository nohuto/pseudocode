/*
 * XREFs of ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1800D5AE0
 * Callers:
 *     ?MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180028700 (-MapColumnToSCID@CControlPanelFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18010BB30 (-MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180316720 (-MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180319FF0 (-MapColumnToSCID@CLayoutFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180342580 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803897E0 (-MapColumnToSCID@COtherUsersFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803AA370 (-MapColumnToSCID@CTasksFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803D3F10 (-MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803E5030 (-MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803F1790 (-MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1804CC6A0 (-MapColumnToSCID@CHomeGroupUserFolder@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapColumnToSCIDImpl(
        const struct COLUMN_INFO *a1,
        unsigned int a2,
        unsigned int a3,
        struct _tagpropertykey *a4)
{
  if ( a3 >= a2 )
  {
    a4->fmtid = 0LL;
    a4->pid = 0;
    return 2147942487LL;
  }
  else
  {
    _mm_lfence();
    *a4 = *(struct _tagpropertykey *)*((_QWORD *)a1 + 4 * a3);
    return 0LL;
  }
}
