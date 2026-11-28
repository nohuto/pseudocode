/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z @ 0x69A446E7 (-SHDisplayNameFromScopeAndSubQueries@@YGJPAUIScope@@PAUIShellItemArray@@KKW4_SIGDN@@PAPAG@Z.c)
 *     ?_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z @ 0x69A83EAC (-_AddCategoryForValue@CDetailCategorizer@@AAEJPBG0ABUtagPROPVARIANT@@PAK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE2BB (-_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AAEXPAUIPropertyDescription@@PAUIPropertyStore@@@Z @ 0x69B0DF48 (-_AddToolTipToList@CIconListControl@@AAEXPAUIPropertyDescription@@PAUIPropertyStore@@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z @ 0x69BB42BD (-_AddFolder@CResultsFolder@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@PAKPAUIShellFolder@@@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 *     ?PutWord@CACWordBreaker@@UAGJKPBGKK@Z @ 0x69C55430 (-PutWord@CACWordBreaker@@UAGJKPBGKK@Z.c)
 *     ?_BreakPhrases@CACWordBreaker@@AAEJPAG@Z @ 0x69C55719 (-_BreakPhrases@CACWordBreaker@@AAEJPAG@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QAEJPBGPBUtagRECT@@@Z @ 0x69C8826C (-AddMonitorEntry@CModifiedState@@QAEJPBGPBUtagRECT@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AAEJPBG0@Z @ 0x69C8970D (-_AppendEntryForMonitor@CModifiedState@@AAEJPBG0@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
        HDPA *this,
        void *p,
        int *a3)
{
  int inserted; // eax

  inserted = DPA_InsertPtr(*this, 0x7FFFFFFF, p);
  if ( a3 )
    *a3 = inserted;
  if ( inserted == -1 )
    return -2147024882;
  else
    return 0;
}
