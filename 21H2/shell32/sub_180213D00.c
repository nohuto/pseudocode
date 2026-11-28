/*
 * XREFs of sub_180213D00 @ 0x180213D00
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_180105140 @ 0x180105140 (sub_180105140.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801ED7D0 @ 0x1801ED7D0 (sub_1801ED7D0.c)
 *     sub_180212240 @ 0x180212240 (sub_180212240.c)
 *     sub_180223EC4 @ 0x180223EC4 (sub_180223EC4.c)
 */

__int64 __fastcall sub_180213D00(__int64 a1, const ITEMIDLIST *a2, char a3)
{
  unsigned int v5; // r14d
  __int64 v6; // r15
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  ITEMIDLIST *v10; // rcx
  LPITEMIDLIST ID; // rax
  unsigned int v12; // eax
  int ppv; // [rsp+20h] [rbp-50h]
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  void *v18; // [rsp+58h] [rbp-18h] BYREF

  v5 = 141;
  if ( (a3 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 640) |= 0x80000u;
    v5 = 143;
  }
  v6 = a1 - 160;
  *(_BYTE *)(a1 + 1264) = (a3 & 2) != 0;
  v7 = sub_180223EC4(a1 - 160);
  v8 = v7;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      ID = ILFindLastID(a2);
      v12 = sub_180105140(v6, ID, v5, 0LL);
      *(_DWORD *)(a1 + 640) &= ~0x80000u;
      return v12;
    }
    else if ( v7 == -2147467259 && *(_BYTE *)(a1 + 1264) && a2 )
    {
      STORAGE_SHAddToRecentDocsEx(1LL, a2);
      *(_BYTE *)(a1 + 1264) = 0;
    }
  }
  else
  {
    v8 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F0F8, &v18, &ppidlLast);
    if ( v8 >= 0 )
    {
      v8 = sub_1801ED7D0(
             (__int64 (__fastcall ***)(_QWORD, const IID *, IShellFolder **))v18,
             &ppidlLast->mkid.cb,
             (char **)&pv,
             (LPBC *)&v17);
      if ( v8 >= 0 )
      {
        v8 = sub_180212240(*(_QWORD *)(a1 + 376), 0LL, v17, (__int64)pv, ppv, &ppidlLast);
        if ( v8 >= 0 )
        {
          v9 = sub_180105140(v6, ppidlLast, v5, 0LL);
          v10 = (ITEMIDLIST *)ppidlLast;
          v8 = v9;
          *(_DWORD *)(a1 + 640) &= ~0x80000u;
          CoTaskMemFree(v10);
        }
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)v8;
}
