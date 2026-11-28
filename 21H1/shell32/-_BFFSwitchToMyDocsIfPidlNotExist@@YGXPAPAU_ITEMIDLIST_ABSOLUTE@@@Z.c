/*
 * XREFs of ?_BFFSwitchToMyDocsIfPidlNotExist@@YGXPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C7451C
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C73D10 (-InvokeCommand@CCopyMoveToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall _BFFSwitchToMyDocsIfPidlNotExist(LPVOID *a1@<ecx>, int a2@<esi>)
{
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-14h] BYREF
  void *ppv; // [esp+Ch] [ebp-10h] BYREF
  LPITEMIDLIST ppidl; // [esp+10h] [ebp-Ch] BYREF
  int v6; // [esp+14h] [ebp-8h] BYREF

  if ( SHBindToFolderIDListParentEx(
         0,
         (LPCITEMIDLIST)*a1,
         0,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &ppv,
         &ppidlLast) >= 0 )
  {
    v6 = 0x1000000;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, int *, int))(*(_DWORD *)ppv + 36))(
           *(_DWORD *)(*(_DWORD *)ppv + 36),
           ppv,
           1,
           &ppidlLast,
           &v6,
           a2) < 0 )
    {
      ppidl = 0;
      if ( SHGetFolderLocation(0, 5, 0, 0, &ppidl) >= 0 )
      {
        CoTaskMemFree(*a1);
        *a1 = ppidl;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
}
