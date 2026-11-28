/*
 * XREFs of _EnumSpecialItemIDs@16 @ 0x69BFF081
 * Callers:
 *     ?_PopulateDrivesCombo@@YGJP6GJPBU_ITEMIDLIST_ABSOLUTE@@PAX@ZPAUHWND__@@P6GJKPAUCBXITEM@@J@ZJ@Z @ 0x69BFEFD3 (-_PopulateDrivesCombo@@YGJP6GJPBU_ITEMIDLIST_ABSOLUTE@@PAX@ZPAUHWND__@@P6GJKPAUCBXITEM@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge EnumSpecialItemIDs@<eax>(int a1@<esi>, int (__thiscall *a2)(_DWORD, LPITEMIDLIST, int), int a3)
{
  int v3; // edi
  LPITEMIDLIST v4; // eax
  LPITEMIDLIST v5; // esi
  void *ppv; // [esp+Ch] [ebp-14h] BYREF
  void *v8; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl2; // [esp+14h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-8h] BYREF

  ppidl = 0;
  if ( SHGetFolderLocation(0, 17, 0, 0, &ppidl) >= 0 )
  {
    if ( SHBindToObject(0, ppidl, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, int, void **, int))(*(_DWORD *)ppv + 16))(
              *(_DWORD *)(*(_DWORD *)ppv + 16),
              ppv,
              0,
              96,
              &v8,
              a1) )
      {
        v3 = 1;
        do
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v8 + 12))(
                 *(_DWORD *)(*(_DWORD *)v8 + 12),
                 v8,
                 1,
                 &pidl2,
                 0) )
          {
            break;
          }
          v4 = ILCombine(ppidl, pidl2);
          v5 = v4;
          if ( v4 )
          {
            if ( a2(a2, v4, a3) < 0 )
              v3 = 0;
            CoTaskMemFree(v5);
          }
          CoTaskMemFree((LPVOID)pidl2);
        }
        while ( v3 );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return 0;
}
