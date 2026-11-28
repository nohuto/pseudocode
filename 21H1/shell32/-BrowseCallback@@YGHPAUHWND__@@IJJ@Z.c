/*
 * XREFs of ?BrowseCallback@@YGHPAUHWND__@@IJJ@Z @ 0x69C72C30
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall BrowseCallback(HWND hWnd, unsigned int a2, const ITEMIDLIST *pidl2, int a4)
{
  int v4; // eax
  int v6; // ebx
  int v7; // edx
  WPARAM v8; // [esp-8h] [ebp-F4h]
  WPARAM v9; // [esp-8h] [ebp-F4h]
  WPARAM v10; // [esp-8h] [ebp-F4h]
  WPARAM v11; // [esp-8h] [ebp-F4h]
  LPARAM v12; // [esp+0h] [ebp-ECh]
  LPARAM v13; // [esp+0h] [ebp-ECh]
  int v14; // [esp+Ch] [ebp-E0h]
  void *ppv; // [esp+14h] [ebp-D8h] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-D4h] BYREF
  int v17; // [esp+1Ch] [ebp-D0h] BYREF
  WCHAR Buffer[100]; // [esp+20h] [ebp-CCh] BYREF

  v17 = a4;
  switch ( a2 )
  {
    case 1u:
      if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 4) != 0) + 30379, Buffer, 100) )
        SetWindowTextW(hWnd, Buffer);
      HIDWORD(v9) = (*(_DWORD *)(a4 + 4) != 0) + 30381;
      LODWORD(v9) = 0;
      SendMessageW(hWnd, 0x469u, v9, v12);
      ppidl = 0;
      if ( SHGetSpecialFolderLocation(0, 17, &ppidl) >= 0 )
      {
        HIDWORD(v10) = ppidl;
        LODWORD(v10) = 0;
        SendMessageW(hWnd, 0x46Au, v10, v13);
        CoTaskMemFree(ppidl);
      }
      HIDWORD(v11) = **(_DWORD **)a4;
      LODWORD(v11) = 0;
      SendMessageW(hWnd, 0x467u, v11, v13);
      return 0;
    case 2u:
      if ( pidl2 && a4 )
      {
        v14 = 0;
        if ( (!*(_DWORD *)(a4 + 4) || !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 16), pidl2))
          && SHBindToObject(0, pidl2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, HWND, GUID *, LPITEMIDLIST *))(*(_DWORD *)ppv + 32))(
                 *(_DWORD *)(*(_DWORD *)ppv + 32),
                 ppv,
                 hWnd,
                 &_GUID_00000122_0000_0000_c000_000000000046,
                 &ppidl) >= 0 )
          {
            v6 = v17;
            v7 = *(_DWORD *)(v17 + 4);
            v17 = (v7 != 0) + 1;
            if ( (*(int (__thiscall **)(_DWORD, LPITEMIDLIST, _DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)&ppidl->mkid.cb
                                                                                                 + 12))(
                   *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 12),
                   ppidl,
                   *(_DWORD *)(v6 + 8),
                   4 * (v7 == 0) + 5,
                   0,
                   0,
                   &v17) >= 0 )
            {
              if ( v17 )
                v14 = 1;
              (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 20))(
                *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 20),
                ppidl);
            }
            (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
              *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
              ppidl);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
        HIDWORD(v8) = v14;
        LODWORD(v8) = 0;
        SendMessageW(hWnd, 0x465u, v8, v12);
      }
      return 0;
    case 3u:
      v4 = 8450;
      goto LABEL_11;
    case 4u:
      v4 = 8463;
LABEL_11:
      _ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)v4, (LPCWSTR)0x7677, 0x10u, pidl2);
      return 1;
  }
  if ( a2 == 5
    && pidl2
    && (**(int (__thiscall ***)(_DWORD, const ITEMIDLIST *, GUID *, LPITEMIDLIST *))&pidl2->mkid.cb)(
         **(_DWORD **)&pidl2->mkid.cb,
         pidl2,
         &_GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
         &ppidl) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPITEMIDLIST, int))(*(_DWORD *)&ppidl->mkid.cb + 12))(
      *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 12),
      ppidl,
      *(_DWORD *)(v17 + 12) != 0 ? *(_DWORD *)(v17 + 12) + 16 : 0);
    (*(void (__thiscall **)(_DWORD, LPITEMIDLIST))(*(_DWORD *)&ppidl->mkid.cb + 8))(
      *(_DWORD *)(*(_DWORD *)&ppidl->mkid.cb + 8),
      ppidl);
  }
  return 0;
}
