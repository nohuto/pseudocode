/*
 * XREFs of ?_AddVerbs@CFSDropTarget@@CGXPAKKKIIIKPAUFSMENUINFO@@@Z @ 0x69C08A7E
 * Callers:
 *     ?_FilterFileContents@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09D80 (-_FilterFileContents@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E10 (-_FilterHDROP@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09E60 (-_FilterHIDA@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 *     ?_FilterOlePackage@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z @ 0x69C09F00 (-_FilterOlePackage@CFSDropTarget@@CGJPAV1@PAUtagFORMATETC@@KKPAK2PAUFSMENUINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CFSDropTarget::_AddVerbs(
        int a1@<edx>,
        _BYTE *a2@<ecx>,
        unsigned int *a3,
        UINT a4,
        UINT a5,
        UINT a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        struct FSMENUINFO *a10)
{
  UINT v11; // [esp-Ch] [ebp-154h]
  UINT v12; // [esp-Ch] [ebp-154h]
  int StackCookie; // [esp+Ch] [ebp-13Ch]
  MENUITEMINFOW StackCookie_4[5]; // [esp+10h] [ebp-138h] BYREF

  StackCookie = a1;
  if ( a8 )
  {
    StackCookie_4[0].cbSize = 48;
    StackCookie_4[0].fState = 0;
    StackCookie_4[0].wID = 0;
    StackCookie_4[0].hSubMenu = 0;
    StackCookie_4[0].hbmpChecked = 0;
    StackCookie_4[0].hbmpUnchecked = 0;
    LODWORD(StackCookie_4[0].dwItemData) = 0;
    StackCookie_4[0].dwTypeData = 0;
    StackCookie_4[0].cch = 0;
    HIDWORD(StackCookie_4[0].dwItemData) = &StackCookie_4[0].hbmpItem;
    StackCookie_4[0].fMask = 51;
    StackCookie_4[0].fType = 0;
    if ( (a1 & 1) != 0 && (*a2 & 1) == 0 )
    {
      LoadStringW(g_hinst, a4 + 29696, (LPWSTR)&StackCookie_4[0].hbmpItem, 128);
      StackCookie_4[0].wID = a4;
      LODWORD(StackCookie_4[0].dwItemData) = 1;
      StackCookie_4[0].fState = a3 != (unsigned int *)1 ? 0 : 4096;
      InsertMenuItemW(*(HMENU *)a8, *(_DWORD *)(a8 + 4), 1, StackCookie_4);
      ++*(_DWORD *)(a8 + 4);
      ++*(_DWORD *)(a8 + 8);
      ++*(_DWORD *)(a8 + 12);
      a1 = StackCookie;
    }
    if ( (a1 & 2) != 0 && (*a2 & 2) == 0 )
    {
      LoadStringW(g_hinst, a5 + 29696, (LPWSTR)&StackCookie_4[0].hbmpItem, 128);
      if ( a3 == (unsigned int *)2 )
        StackCookie_4[0].fState = 4096;
      else
        StackCookie_4[0].fState = 0;
      LODWORD(StackCookie_4[0].dwItemData) = 2;
      v11 = *(_DWORD *)(a8 + 8);
      StackCookie_4[0].wID = a5;
      InsertMenuItemW(*(HMENU *)a8, v11, 1, StackCookie_4);
      ++*(_DWORD *)(a8 + 8);
      ++*(_DWORD *)(a8 + 12);
      a1 = StackCookie;
    }
    if ( (a1 & 4) != 0 && (*a2 & 4) == 0 )
    {
      LoadStringW(g_hinst, a6 + 29696, (LPWSTR)&StackCookie_4[0].hbmpItem, 128);
      if ( a3 == (unsigned int *)4 )
        StackCookie_4[0].fState = 4096;
      else
        StackCookie_4[0].fState = 0;
      LODWORD(StackCookie_4[0].dwItemData) = 4;
      v12 = *(_DWORD *)(a8 + 12);
      StackCookie_4[0].wID = a6;
      InsertMenuItemW(*(HMENU *)a8, v12, 1, StackCookie_4);
      ++*(_DWORD *)(a8 + 12);
      a1 = StackCookie;
    }
  }
  *(_DWORD *)a2 |= a1;
}
