/*
 * XREFs of sub_1801076A8 @ 0x1801076A8
 * Callers:
 *     SHGetFileInfoW_0 @ 0x18009579C (SHGetFileInfoW_0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHGetImageList @ 0x1800756B0 (SHGetImageList.c)
 *     sub_1800822E8 @ 0x1800822E8 (sub_1800822E8.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800EFC1C @ 0x1800EFC1C (sub_1800EFC1C.c)
 *     sub_1800EFCA0 @ 0x1800EFCA0 (sub_1800EFCA0.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801076A8(LPCITEMIDLIST pidl, __int64 a2, int a3)
{
  __int64 v5; // r15
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  int *v9; // rdx
  _WORD *v11; // r14
  int v12; // ecx
  void *ppvObj; // [rsp+40h] [rbp-40h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-38h] BYREF
  LPCITEMIDLIST pidla; // [rsp+50h] [rbp-30h] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  void *v17; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+68h] [rbp-18h]

  v5 = 1LL;
  if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_18061F0F8, (void **)&psfParent, &pidla) < 0 )
    return 0LL;
  v6 = 0;
  if ( (a3 & 0x800) != 0 )
  {
    if ( (a3 & 0x20000) != 0 )
      v6 = *(_DWORD *)(a2 + 12);
    else
      v6 = -1;
  }
  v7 = a3 & 0x8100;
  v8 = v6 | 0x10000;
  if ( v7 != 256 )
    v8 = v6;
  v9 = (int *)(a2 + 12);
  if ( v8 )
  {
    *v9 = v8;
    if ( ((int (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64))psfParent->lpVtbl->GetAttributesOf)(
           psfParent,
           1LL,
           &pidla,
           a2 + 12) < 0 )
      *(_DWORD *)(a2 + 12) = 0;
  }
  else
  {
    *v9 = 0;
  }
  if ( (a3 & 0x1000) != 0
    && ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, __int64 *, _QWORD, void **))psfParent->lpVtbl->GetUIObjectOf)(
         psfParent,
         0LL,
         1LL,
         &pidla,
         &qword_18061E7A8,
         0LL,
         &ppvObj) >= 0 )
  {
    v11 = (_WORD *)(a2 + 16);
    (*(void (__fastcall **)(void *, _QWORD, __int64, __int64, __int64, int *))(*(_QWORD *)ppvObj + 24LL))(
      ppvObj,
      0LL,
      a2 + 16,
      260LL,
      a2 + 8,
      &v16);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
    if ( (v16 & 8) != 0 )
    {
      if ( *v11 != 42 )
        *(_DWORD *)(a2 + 8) = 0;
      *v11 = 0;
    }
  }
  if ( (a3 & 0x4100) != 0 )
  {
    if ( v7 == 256 && (*(_DWORD *)(a2 + 12) & 0x10000) != 0 )
      a3 |= 0x8000u;
    sub_1800EFCA0(&v17, a3);
    if ( (a3 & 0x4000) != 0 )
    {
      SHGetImageList(a3 & 1, &stru_1806226F8, &ppvObj);
      v5 = (__int64)ppvObj;
    }
    sub_1800822E8(psfParent, pidla, (a3 & 2) != 0, (_DWORD *)(a2 + 8));
    if ( (a3 & 0x100) != 0 )
    {
      if ( !v18
        && (a3 & 0x60) != 0
        && ((__int64 (__fastcall *)(IShellFolder *, void *, void **))psfParent->lpVtbl->QueryInterface)(
             psfParent,
             &unk_18061A220,
             &ppvObj) >= 0 )
      {
        v16 = 0;
        if ( (*(int (__fastcall **)(void *, LPCITEMIDLIST, int *))(*(_QWORD *)ppvObj + 24LL))(ppvObj, pidla, &v16) >= 0 )
        {
          v12 = v18;
          if ( v16 > 0 )
            v12 = v16;
          v18 = v12;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
      }
      sub_1800EFC1C((__int64 *)&v17, a3, (_DWORD *)(a2 + 8), (_QWORD *)a2);
    }
    sub_180034C40((__int64 *)&v17);
  }
  if ( (a3 & 0x200) != 0 )
    SHELL32_757((_DWORD)psfParent, (_DWORD)pidla, 0, a2 + 16, 260);
  if ( (a3 & 0x400) != 0
    && ((__int64 (__fastcall *)(IShellFolder *, const IID *, void **))psfParent->lpVtbl->QueryInterface)(
         psfParent,
         &stru_18061F098,
         &ppvObj) >= 0 )
  {
    sub_1800F70F4((__int64 *)ppvObj, (__int64)pidla, (__int64)&xmmword_180637820, (WCHAR *)(a2 + 536), 0x50u);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  }
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  return v5;
}
