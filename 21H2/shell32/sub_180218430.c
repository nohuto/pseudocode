/*
 * XREFs of sub_180218430 @ 0x180218430
 * Callers:
 *     sub_1802180E0 @ 0x1802180E0 (sub_1802180E0.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x18006B4C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023E838 @ 0x18023E838 (sub_18023E838.c)
 *     sub_180533A84 @ 0x180533A84 (sub_180533A84.c)
 *     sub_180539B5C @ 0x180539B5C (sub_180539B5C.c)
 */

__int64 __fastcall sub_180218430(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rbx
  HRESULT v8; // eax
  IShellFolder *v9; // rdi
  int v10; // eax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-B8h] BYREF
  IShellFolder *pshf; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  char v20[528]; // [rsp+290h] [rbp+190h] BYREF

  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, &pv);
  if ( v6 >= 0 )
  {
    v6 = CoCreateInstance(&stru_180678468, 0LL, 1u, &stru_1806508A0, &ppv);
    if ( v6 >= 0 )
    {
      v6 = STORAGE_SHCreateShellItemArrayFromShellItem(a2, &stru_18061F048, &v17);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v17,
               &unk_1806508E0,
               &v16);
        if ( v6 >= 0 )
        {
          v7 = v16;
          sub_180539B5C(*(_QWORD *)(a1 + 544));
          v6 = sub_18023E838(*(void **)(a1 + 720), v7, 0LL, (__int64)&pshf);
          if ( v6 >= 0 )
          {
            LoadStringW(hInstance, 0x5B32u, Buffer, 260);
            sub_180093F10(v20, 260LL, (const char *)Buffer, pv);
            v8 = SHGetIDListFromObject(a2, &ppidl);
            v9 = pshf;
            v6 = v8;
            if ( v8 >= 0 )
            {
              v6 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_18061F0F8, (void **)&pshf, &pidl);
              if ( v6 >= 0 )
              {
                v10 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
                v6 = sub_180533A84(0, v10, (_DWORD)pv, (_DWORD)pv, (__int64)v20, (__int64)v9);
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST))(*(_QWORD *)a3 + 40LL))(a3, pidl);
                  (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                }
                ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
              }
              CoTaskMemFree(ppidl);
            }
            CoTaskMemFree(v9);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
