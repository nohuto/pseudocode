/*
 * XREFs of _GetNameAndScopeFromFolderWithSearchRoot@28 @ 0x69A8D18B
 * Callers:
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A8CAF0 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z @ 0x69A3F97E (-GetSearchFolderName@@YGJPAUHINSTANCE__@@IPAUIScope@@PAUIShellItemArray@@PAPAG@Z.c)
 */

HRESULT __fastcall GetNameAndScopeFromFolderWithSearchRoot(
        int a1,
        int *a2,
        int a3,
        int a4,
        char **a5,
        IUnknown **a6,
        IUnknown **a7)
{
  HRESULT SearchFolderName; // edi
  int v9; // ecx
  struct IShellItemArray *v11; // [esp+0h] [ebp-38h]
  unsigned __int16 **v12; // [esp+4h] [ebp-34h]
  IUnknown *punk; // [esp+1Ch] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-18h] BYREF
  IUnknown *v16; // [esp+24h] [ebp-14h] BYREF
  IUnknown *v17; // [esp+28h] [ebp-10h] BYREF
  IUnknown *v18; // [esp+2Ch] [ebp-Ch] BYREF
  IUnknown *ppunk; // [esp+30h] [ebp-8h] BYREF

  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  SearchFolderName = (*(int (__thiscall **)(_DWORD, int *, int, int, IUnknown **, IUnknown **))(*a2 + 12))(
                       *(_DWORD *)(*a2 + 12),
                       a2,
                       2,
                       1,
                       &v17,
                       &v16);
  if ( SearchFolderName >= 0 )
  {
    v9 = *a2;
    ppunk = 0;
    v18 = 0;
    if ( (*(int (__thiscall **)(_DWORD, int *, IUnknown **))(v9 + 16))(*(_DWORD *)(v9 + 16), a2, &punk) < 0 )
    {
      IUnknown_Set(&ppunk, v17);
      IUnknown_Set(&v18, v16);
    }
    else
    {
      SearchFolderName = SHGetIDListFromObject(punk, &ppidl);
      if ( SearchFolderName >= 0 )
      {
        SearchFolderName = (*(int (__thiscall **)(_DWORD, int, int, LPITEMIDLIST *, int, int, int, GUID *, IUnknown **))(*(_DWORD *)a1 + 20))(
                             *(_DWORD *)(*(_DWORD *)a1 + 20),
                             a1,
                             1,
                             &ppidl,
                             1,
                             2,
                             1,
                             &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
                             &ppunk);
        CoTaskMemFree(ppidl);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    if ( SearchFolderName >= 0 )
    {
      SearchFolderName = GetSearchFolderName(g_hinst, (HINSTANCE)ppunk, (unsigned int)v18, a5, v11, v12);
      if ( SearchFolderName >= 0 )
      {
        IUnknown_Set(a6, v17);
        IUnknown_Set(a7, v16);
      }
      SafeRelease<IBrowserProgressSessionProvider>((int *)&ppunk);
      SafeRelease<IFolderFilter>((int *)&v18);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v17);
    SafeRelease<IFolderFilter>((int *)&v16);
  }
  return SearchFolderName;
}
