/*
 * XREFs of sub_1804EAD24 @ 0x1804EAD24
 * Callers:
 *     sub_1804EAFE0 @ 0x1804EAFE0 (sub_1804EAFE0.c)
 * Callees:
 *     sub_180017CDC @ 0x180017CDC (sub_180017CDC.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023EAC0 @ 0x18023EAC0 (sub_18023EAC0.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 *     StgMakeUniqueName @ 0x1802EC6D0 (StgMakeUniqueName.c)
 *     sub_1804EB6C0 @ 0x1804EB6C0 (sub_1804EB6C0.c)
 *     sub_1804EC3D4 @ 0x1804EC3D4 (sub_1804EC3D4.c)
 *     sub_1804ED5A8 @ 0x1804ED5A8 (sub_1804ED5A8.c)
 *     sub_1804ED7D8 @ 0x1804ED7D8 (sub_1804ED7D8.c)
 */

__int64 __fastcall sub_1804EAD24(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  int UniqueName; // ebx
  __int64 v11; // r8
  ITEMIDLIST *v12; // rdi
  __int64 v13; // rbx
  LPVOID pv; // [rsp+40h] [rbp-61h] BYREF
  IStorage *pstgParent; // [rsp+48h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v18[10]; // [rsp+60h] [rbp-41h] BYREF

  pstgParent = 0LL;
  UniqueName = sub_180017CDC(*(ITEMIDLIST **)(a1 + 72), &pv, 0);
  if ( UniqueName >= 0 )
  {
    UniqueName = sub_18023EAC0((LPCITEMIDLIST)pv, v9, v11, (void **)&pstgParent);
    CoTaskMemFree(pv);
  }
  if ( UniqueName >= 0 )
  {
    pv = 0LL;
    UniqueName = StgMakeUniqueName(pstgParent, a3, 2u, &stru_1806221A0, &pv);
    if ( UniqueName < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IStorage *))pstgParent->lpVtbl->Release)(pstgParent);
      return (unsigned int)UniqueName;
    }
    memset(v18, 0, sizeof(v18));
    UniqueName = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, _QWORD))(*(_QWORD *)pv + 96LL))(pv, v18, 0LL);
    if ( UniqueName < 0 )
    {
LABEL_24:
      sub_180034C40((__int64 *)&pv);
      goto LABEL_25;
    }
    UniqueName = sub_1804EB6C0(a1, v18[0], pidl);
    if ( UniqueName < 0 )
      goto LABEL_22;
    v12 = (ITEMIDLIST *)pidl[0];
    if ( *(_DWORD *)a4 == 4 )
    {
      sub_180034C40((__int64 *)&pv);
      UniqueName = ((__int64 (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, v18[0]);
      if ( UniqueName < 0 )
        goto LABEL_21;
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    }
    UniqueName = sub_1804ED7D8(a1, a2, a4, pv);
    if ( UniqueName >= 0 )
    {
      if ( pv )
        UniqueName = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 64LL))(pv, 0LL);
      sub_180034C40((__int64 *)&pv);
      if ( UniqueName >= 0 && (unsigned int)(*(_DWORD *)a4 - 3) > 1 )
      {
        v13 = sub_1804EC3D4(a1, v12);
        if ( v13 )
        {
          if ( SHCreateItemFromIDList(v12, &riid, (void **)pidl) >= 0 )
          {
            sub_18023F04C(6u, (__int64)pidl[0], v13, 0LL, 0x414u, a2, 0LL);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        UniqueName = sub_1804ED5A8(a1, a2, v12, (*(_DWORD *)(a5 + 16) & 8) == 0, *(_QWORD *)(a4 + 56));
      }
    }
    ((void (__fastcall *)(IStorage *, _QWORD))pstgParent->lpVtbl->Commit)(pstgParent, 0LL);
LABEL_21:
    CoTaskMemFree(v12);
    if ( UniqueName >= 0 )
    {
LABEL_23:
      CoTaskMemFree(v18[0]);
      goto LABEL_24;
    }
LABEL_22:
    sub_180034C40((__int64 *)&pv);
    ((void (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, v18[0]);
    goto LABEL_23;
  }
  return (unsigned int)UniqueName;
}
