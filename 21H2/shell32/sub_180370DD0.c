/*
 * XREFs of sub_180370DD0 @ 0x180370DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803716C0 @ 0x1803716C0 (sub_1803716C0.c)
 *     sub_180371790 @ 0x180371790 (sub_180371790.c)
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_180370DD0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  __int64 v6; // rax
  _DWORD *v9; // rdi
  HRESULT v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - 0x11D294495CD52983LL;
  if ( *(_QWORD *)&a3->Data1 == 0x11D294495CD52983LL )
    v6 = *(_QWORD *)a3->Data4 + 0xF5286B03FFFC56ALL;
  if ( v6 )
  {
    v11 = *(_QWORD *)&a3->Data1 - 136430LL;
    if ( *(_QWORD *)&a3->Data1 == 136430LL )
      v11 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( !v11 )
      goto LABEL_24;
    v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v12 )
    {
      v10 = sub_180371A24(a1 - 8);
      if ( v10 >= 0 )
      {
        if ( a2 )
        {
          v14 = 136419LL - *(_QWORD *)&a3->Data1;
          if ( *(_QWORD *)&a3->Data1 == 136419LL )
            v14 = 0x46000000000000C0LL - *(_QWORD *)a3->Data4;
          if ( !v14 )
            v10 = sub_180371790(v13, a2);
        }
        if ( v10 >= 0 )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, void **))(**(_QWORD **)(a1 + 32)
                                                                                                + 64LL))(
                                 *(_QWORD *)(a1 + 32),
                                 a2,
                                 a3,
                                 a4);
      }
    }
    else
    {
LABEL_24:
      v10 = SHGetKnownFolderIDList_0(&stru_180622588, 0x1000u, 0LL, &ppidl);
      if ( v10 >= 0 )
      {
        v10 = CoCreateInstance(&stru_180625B80, 0LL, 3u, &stru_180620D80, &ppv);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
          if ( v10 >= 0 )
            v10 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, void **))ppv)(ppv, a3, a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
  else
  {
    v9 = sub_1800B8AC0(0x10uLL);
    if ( v9 )
    {
      v9[2] = 1;
      *(_QWORD *)v9 = &off_1805E1550;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v10 = QISearch(v9, &stru_1805D1A70, a3, a4);
      sub_1803716C0(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v10;
}
