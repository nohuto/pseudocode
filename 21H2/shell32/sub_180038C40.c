/*
 * XREFs of sub_180038C40 @ 0x180038C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2 @ 0x1802556E0 (CDefFolderMenu_Create2.c)
 *     sub_1803421C8 @ 0x1803421C8 (sub_1803421C8.c)
 *     sub_180343E30 @ 0x180343E30 (sub_180343E30.c)
 *     sub_18046D8A4 @ 0x18046D8A4 (sub_18046D8A4.c)
 *     sub_18047C84C @ 0x18047C84C (sub_18047C84C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180038C40(__int64 a1, HWND a2, const IID *a3, IShellView **a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  HRESULT v12; // edi
  __int64 v14; // rbx
  IShellFolderViewCB *v15; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rbx
  IShellFolderViewCB *v20; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-1h] BYREF
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  IContextMenu *ppcm; // [rsp+88h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v8 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v14 = a1 - 8;
    v12 = sub_1803421C8(a1 - 8, *(_QWORD *)(a1 + 136), &v20);
    if ( v12 < 0 )
      return (unsigned int)v12;
    *(&pcsfv.cbSize + 1) = 0;
    pcsfv.psvOuter = 0LL;
    pcsfv.cbSize = 32;
    pcsfv.pshf = (IShellFolder *)(a1 & -(__int64)(v14 != 0));
    v15 = v20;
    pcsfv.psfvcb = v20;
    v12 = SHCreateShellFolderView(&pcsfv, a4);
    lpVtbl = v15->lpVtbl;
    v17 = v15;
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a3->Data1 - 290LL;
  if ( *(_QWORD *)&a3->Data1 == 290LL )
    v9 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - 0x45C6BDE900ADB003LL;
      if ( *(_QWORD *)&a3->Data1 == 0x45C6BDE900ADB003LL )
        v11 = *(_QWORD *)a3->Data4 - 0x8E153939FD0298ELL;
      if ( v11 )
        return (unsigned int)-2147467262;
      v12 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &riid, &ppv);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v12 = sub_18046D8A4(ppv, a2, 0LL, a3, a4);
      v17 = ppv;
      lpVtbl = *(struct IShellFolderViewCBVtbl **)ppv;
LABEL_31:
      ((void (__fastcall *)(void *))lpVtbl[2].MessageSFVCB)(v17);
      return (unsigned int)v12;
    }
    v12 = SHCORE_120(&xmmword_18061A9D8, 0LL, 0LL, 0LL, 9, &hKey);
    if ( v12 >= 0 )
    {
      ppcm = 0LL;
      v12 = CDefFolderMenu_Create2(0LL, a2, 0, 0LL, (IShellFolder *)(a1 & -(__int64)(a1 != 8)), pfn, 1u, &hKey, &ppcm);
      if ( v12 >= 0 )
        v12 = ((__int64 (__fastcall *)(IContextMenu *, const IID *, IShellView **))ppcm->lpVtbl->QueryInterface)(
                ppcm,
                a3,
                a4);
      RegCloseKey(hKey);
      sub_1800056F0((__int64 *)&ppcm);
    }
  }
  else
  {
    v18 = sub_1800B8AC0(0x68uLL);
    v19 = (void *)v18;
    v20 = (IShellFolderViewCB *)v18;
    if ( v18 )
    {
      *(_QWORD *)(v18 + 8) = &off_1805C0928;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_DWORD *)(v18 + 24) = 1;
      *(_QWORD *)(v18 + 32) = a2;
      *(_QWORD *)(v18 + 40) = 0LL;
      *(_QWORD *)v18 = off_1805DFA78;
      *(_QWORD *)(v18 + 8) = off_1805DFA48;
      *(_QWORD *)(v18 + 80) = off_1805DFA20;
      *(_DWORD *)(v18 + 88) = 1;
      *(_QWORD *)(v18 + 96) = a1 - 8;
      _InterlockedIncrement((volatile signed __int32 *)(a1 - 8 + 80));
    }
    else
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      v12 = sub_18047C84C(v19, *(_QWORD *)(a1 + 80));
      if ( v12 >= 0 )
        v12 = QISearch(v19, &stru_1805D1500, a3, (void **)a4);
      sub_180343E30(v19);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v12;
}
