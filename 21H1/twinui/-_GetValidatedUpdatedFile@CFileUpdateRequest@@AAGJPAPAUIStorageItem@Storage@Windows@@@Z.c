/*
 * XREFs of ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AAGJPAPAUIStorageItem@Storage@Windows@@@Z @ 0x1031F167
 * Callers:
 *     ?v_OnCompleted@CFileUpdateRequest@@EAEJXZ @ 0x1031F900 (-v_OnCompleted@CFileUpdateRequest@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1031EB0E (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@ABE_NXZ @ 0x1031F314 (-_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@ABE_NXZ.c)
 */

int __fastcall CFileUpdateRequest::_GetValidatedUpdatedFile(int a1, _DWORD *a2)
{
  BOOL v3; // ebx
  int ShellItemFromStorageItem; // esi
  int (__thiscall *v5)(_DWORD, _DWORD, IUnknown *, unsigned int, _BYTE *); // ecx
  int v6; // esi
  bool v7; // sf
  HRESULT v8; // esi
  int v9; // ecx
  LPITEMIDLIST v10; // eax
  LPITEMIDLIST v11; // eax
  _BYTE v13[4]; // [esp+10h] [ebp-28h] BYREF
  _DWORD *v14; // [esp+14h] [ebp-24h]
  LPITEMIDLIST v15; // [esp+18h] [ebp-20h]
  LPITEMIDLIST v16; // [esp+1Ch] [ebp-1Ch]
  LPITEMIDLIST ppidl; // [esp+20h] [ebp-18h] BYREF
  LPITEMIDLIST v18; // [esp+24h] [ebp-14h] BYREF
  IUnknown *punk[3]; // [esp+28h] [ebp-10h] BYREF
  int v20; // [esp+34h] [ebp-4h]

  v14 = a2;
  v3 = 0;
  *a2 = 0;
  if ( *(_DWORD *)(a1 + 44) )
    return CStorageItem_GetValidatedStorageItem(*(_DWORD *)(a1 + 44), *(_DWORD *)(a1 + 48), a2);
  if ( !CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity((CFileUpdateRequest *)a1) )
    return -2147467259;
  punk[0] = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
  ShellItemFromStorageItem = GetShellItemFromStorageItem(
                               *(_DWORD *)(a1 + 40),
                               &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               punk);
  if ( ShellItemFromStorageItem >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, unsigned int, _BYTE *))(**(_DWORD **)(a1 + 60) + 28);
    v6 = v5(v5, *(_DWORD *)(a1 + 60), punk[0], 0x80000000, v13);
    v7 = v6 < 0;
    if ( !v6 )
    {
      ppidl = 0;
      LOBYTE(v20) = 1;
      v8 = SHGetIDListFromObject(*(IUnknown **)(a1 + 60), &ppidl);
      if ( v8 >= 0 )
      {
        v18 = 0;
        LOBYTE(v20) = 2;
        v8 = SHGetIDListFromObject(punk[0], &v18);
        if ( v8 >= 0 )
        {
          v16 = v18;
          v15 = ppidl;
          v3 = ILIsEqual(ppidl, v18);
          if ( v3 )
            v3 = ILIsHiddenEqual((int)v15, (int)v16, v9);
        }
        LOBYTE(v20) = 1;
        v10 = v18;
        v18 = 0;
        CoTaskMemFree(v10);
      }
      LOBYTE(v20) = 0;
      v11 = ppidl;
      ppidl = 0;
      CoTaskMemFree(v11);
      v7 = v8 < 0;
    }
    if ( v7 || v3 )
      ShellItemFromStorageItem = -2147467259;
    else
      ShellItemFromStorageItem = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, _DWORD *))(a1 + 40))(
                                   ***(_DWORD ***)(a1 + 40),
                                   *(_DWORD *)(a1 + 40),
                                   &_GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
                                   v14);
  }
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)punk);
  return ShellItemFromStorageItem;
}
