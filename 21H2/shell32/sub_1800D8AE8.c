/*
 * XREFs of sub_1800D8AE8 @ 0x1800D8AE8
 * Callers:
 *     sub_180044578 @ 0x180044578 (sub_180044578.c)
 *     sub_18008AD80 @ 0x18008AD80 (sub_18008AD80.c)
 *     sub_18008D050 @ 0x18008D050 (sub_18008D050.c)
 *     sub_18008D930 @ 0x18008D930 (sub_18008D930.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_1800967E0 @ 0x1800967E0 (sub_1800967E0.c)
 *     sub_180098298 @ 0x180098298 (sub_180098298.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D8AE8(__int64 (__fastcall ***a1)(_QWORD), const IID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  IShellFolder *psfParent; // [rsp+40h] [rbp-10h] BYREF

  v6 = (**a1)(a1);
  if ( v6 < 0 )
  {
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD), void *, __int64 *))**a1)(a1, &unk_18061F258, &v9) >= 0
      || (v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), const IID *, LPCITEMIDLIST *))**a1)(
                 a1,
                 &stru_1806222B0,
                 &pidl),
          v6 >= 0)
      && (v6 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, void *, __int64 *))(*(_QWORD *)&pidl->mkid.cb + 40LL))(
                 pidl,
                 &unk_18061F258,
                 &v9),
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl),
          v6 >= 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, IShellFolder **, LPCITEMIDLIST *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             &psfParent,
             &pidl);
      if ( v6 >= 0 )
      {
        v6 = SHCreateItemWithParent(0LL, psfParent, pidl, a2, a3);
        CoTaskMemFree((LPVOID)pidl);
        ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v6;
}
