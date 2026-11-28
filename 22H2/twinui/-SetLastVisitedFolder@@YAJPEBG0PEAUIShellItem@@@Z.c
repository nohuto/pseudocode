/*
 * XREFs of ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1803FA3B4
 * Callers:
 *     ?PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z @ 0x18033DAE8 (-PersistLastLocation@CPickerStatePersistence@@QEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x1800B8FFB (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x1800B903D (CoTaskMemFree_0.c)
 *     LocalFree_0 @ 0x1800BA6D8 (LocalFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z @ 0x1803FA17C (-CreateLastVisitedItem@@YAJPEBGPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAPEAE@Z.c)
 */

__int64 __fastcall SetLastVisitedFolder(const unsigned __int16 *a1, const unsigned __int16 *a2, IUnknown *a3)
{
  int IsTemporaryW; // ebx
  int v8; // ebx
  __int64 v9; // rax
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+A8h] [rbp+48h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))a3->__vftable[1].Release)(a3, 2147844096LL, &pv) >= 0 )
  {
    IsTemporaryW = PathIsTemporaryW(pv);
    CoTaskMemFree_0(pv);
    if ( IsTemporaryW )
      return 2147500037LL;
  }
  v8 = SHGetIDListFromObject(a3, &ppidl);
  if ( v8 >= 0 )
  {
    v8 = CoCreateInstance_0(&CLSID_MruLongList, 0LL, 3u, &GUID_d2c22919_91f5_4284_8807_58a2d64e561c, &ppv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             25LL,
             1LL,
             -2147483647LL,
             a1,
             0LL);
      if ( v8 >= 0 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( a2[v9] );
        if ( (*(int (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD, LPVOID *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               a2,
               (unsigned int)(2 * v9 + 2),
               &pv) >= 0 )
          v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, (unsigned int)pv);
        if ( v8 >= 0 )
        {
          v8 = CreateLastVisitedItem(a2, ppidl, &v14, (unsigned __int8 **)&hMem);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(LPVOID, HLOCAL, _QWORD, _QWORD))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   hMem,
                   v14,
                   0LL);
            LocalFree_0(hMem);
          }
        }
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ILFree(ppidl);
  }
  return (unsigned int)v8;
}
