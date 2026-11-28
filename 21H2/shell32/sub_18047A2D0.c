/*
 * XREFs of sub_18047A2D0 @ 0x18047A2D0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802557C8 @ 0x1802557C8 (sub_1802557C8.c)
 *     sub_1802B7FB4 @ 0x1802B7FB4 (sub_1802B7FB4.c)
 *     sub_18047AC68 @ 0x18047AC68 (sub_18047AC68.c)
 *     sub_1804CB7F8 @ 0x1804CB7F8 (sub_1804CB7F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18047A2D0(__int64 a1, HWND a2, const IID *a3, void **a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // ebx
  int v11; // ebx
  void *v12; // rcx
  void *v13; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void *ppv; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = -2147467262;
  *a4 = 0LL;
  v9 = *(_QWORD *)&a3->Data1 - 136420LL;
  if ( *(_QWORD *)&a3->Data1 == 136420LL )
    v9 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v9 )
  {
    v15 = *(_QWORD *)&a3->Data1 - 0x45C6BDE900ADB003LL;
    if ( *(_QWORD *)&a3->Data1 == 0x45C6BDE900ADB003LL )
      v15 = *(_QWORD *)a3->Data4 - 0x8E153939FD0298ELL;
    if ( !v15 )
    {
      pv = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &pv;
      pcsfv.pshf = 0LL;
      LOBYTE(pcsfv.psvOuter) = 1;
      v11 = sub_18047AC68(a1, &pcsfv.pshf);
      if ( LOBYTE(pcsfv.psvOuter) )
      {
        v16 = **(void ***)&pcsfv.cbSize;
        **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
        if ( v16 )
          CoTaskMemFree(v16);
      }
      if ( v11 < 0 )
      {
        sub_1800D1940((int)retaddr, 320, (int)"shell\\shell32\\netfldr_ui.cpp", v11);
        goto LABEL_10;
      }
      v10 = SHCreateItemFromIDList((LPCITEMIDLIST)pv, &riid, &ppv);
      if ( v10 >= 0 )
      {
        v10 = sub_1802B7FB4((__int64)ppv, (__int64)a2, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      goto LABEL_24;
    }
    v18 = *(_QWORD *)&a3->Data1 - 0x4DE310F524D16EE5LL;
    if ( *(_QWORD *)&a3->Data1 == 0x4DE310F524D16EE5LL )
      v18 = *(_QWORD *)a3->Data4 - 0x6D7ABA7937D26687LL;
    if ( !v18 )
      goto LABEL_39;
    v19 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
    if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
      v19 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a3->Data1 - 136419LL;
      if ( *(_QWORD *)&a3->Data1 == 136419LL )
        v20 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
      if ( v20 )
        return v8;
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      sub_1804CB7F8(a1, &pcsfv.psfvcb);
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, IShellFolder **))a1)(a1, &stru_18061F0F8, &pcsfv.pshf);
      if ( v10 >= 0 )
      {
        v10 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      }
      if ( pcsfv.psfvcb )
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    else
    {
LABEL_39:
      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))a1)(a1, a3, a4);
    }
LABEL_40:
    if ( v10 == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)v10;
  }
  v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))a1)(a1, &stru_18061F0F8, &ppv);
  if ( v10 < 0 )
    goto LABEL_40;
  pv = 0LL;
  *(_QWORD *)&pcsfv.cbSize = &pv;
  pcsfv.pshf = 0LL;
  LOBYTE(pcsfv.psvOuter) = 1;
  v11 = sub_18047AC68(a1, &pcsfv.pshf);
  if ( LOBYTE(pcsfv.psvOuter) )
  {
    v12 = **(void ***)&pcsfv.cbSize;
    **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
    if ( v12 )
      CoTaskMemFree(v12);
  }
  if ( v11 >= 0 )
  {
    v10 = sub_1802557C8(
            (const ITEMIDLIST *)pv,
            a2,
            0,
            0LL,
            (IShellFolder *)ppv,
            (IContextMenuCB *)(a1 + 16),
            0,
            0LL,
            a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_24:
    v17 = pv;
    pv = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_40;
  }
  sub_1800D1940((int)retaddr, 301, (int)"shell\\shell32\\netfldr_ui.cpp", v11);
LABEL_10:
  v13 = pv;
  pv = 0LL;
  if ( v13 )
    CoTaskMemFree(v13);
  return (unsigned int)v11;
}
