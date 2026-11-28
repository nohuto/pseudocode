/*
 * XREFs of s_CLibrarySimpleRibbonCommand_CreateInstance @ 0x698EE14A
 * Callers:
 *     _CLibraryIncludeInLibraryRibbonCommand_CreateInstance@12 @ 0x698EE130 (_CLibraryIncludeInLibraryRibbonCommand_CreateInstance@12.c)
 *     _CLibraryChangeIconRibbonCommand_CreateInstance@12 @ 0x69C995B0 (_CLibraryChangeIconRibbonCommand_CreateInstance@12.c)
 *     _CLibraryDefaultSaveLocationRibbonCommand_CreateInstance@12 @ 0x69C995D0 (_CLibraryDefaultSaveLocationRibbonCommand_CreateInstance@12.c)
 *     _CLibraryManageLibraryRibbonCommand_CreateInstance@12 @ 0x69C995F0 (_CLibraryManageLibraryRibbonCommand_CreateInstance@12.c)
 *     _CLibraryOptimizeLibraryForRibbonCommand_CreateInstance@12 @ 0x69C99610 (_CLibraryOptimizeLibraryForRibbonCommand_CreateInstance@12.c)
 *     _CLibraryPublicSaveLocationRibbonCommand_CreateInstance@12 @ 0x69C99630 (_CLibraryPublicSaveLocationRibbonCommand_CreateInstance@12.c)
 *     _CLibraryRestoreDefaultsRibbonCommand_CreateInstance@12 @ 0x69C99650 (_CLibraryRestoreDefaultsRibbonCommand_CreateInstance@12.c)
 *     _CLibraryShowInNavPaneRibbonCommand_CreateInstance@12 @ 0x69C99670 (_CLibraryShowInNavPaneRibbonCommand_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall s_CLibrarySimpleRibbonCommand_CreateInstance(int a1, int a2, unsigned int a3, _DWORD *a4)
{
  int v5; // ebx
  _DWORD *v6; // eax
  _DWORD **v7; // edi

  *a4 = 0;
  if ( a2 )
    return -2147221232;
  v6 = operator new(0x18u, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (_DWORD **)v6;
  if ( v6 )
  {
    v6[1] = 0;
    v6[5] = 0;
    v6[3] = 1;
    *v6 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
    v6[4] = a1;
  }
  else
  {
    v7 = 0;
  }
  if ( !v7 )
    return -2147024882;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v7)(**v7, v7, a3, a4);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  return v5;
}
