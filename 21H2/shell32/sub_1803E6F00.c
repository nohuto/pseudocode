/*
 * XREFs of sub_1803E6F00 @ 0x1803E6F00
 * Callers:
 *     sub_1803E7080 @ 0x1803E7080 (sub_1803E7080.c)
 * Callees:
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803E52E0 @ 0x1803E52E0 (sub_1803E52E0.c)
 *     sub_1803E6E70 @ 0x1803E6E70 (sub_1803E6E70.c)
 *     sub_1803E7918 @ 0x1803E7918 (sub_1803E7918.c)
 */

__int64 __fastcall sub_1803E6F00(__int64 a1, ITEMIDLIST *a2)
{
  int v4; // ebx
  LPITEMIDLIST ID; // rax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-38h] BYREF
  LPVOID v9; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  LPVOID v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  v4 = sub_1800F7CB0(&a2->mkid.cb, (ITEMIDLIST **)&v9);
  if ( v4 >= 0 )
  {
    v4 = sub_1803E52E0(a1, (const ITEMIDLIST *)v9, &v7);
    if ( v4 < 0 )
    {
      if ( SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F0F8, &ppv, &ppidlLast) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_180656BC0, &v13) >= 0 )
        {
          v4 = sub_1803E7918((_DWORD)ppv, (_DWORD)ppidlLast, (unsigned int)&v11, 0, (__int64)&pv);
          if ( v4 >= 0 )
          {
            v4 = sub_1803E52E0(a1, (const ITEMIDLIST *)v11, &v7);
            if ( v4 >= 0 )
              v4 = sub_1803E6E70(a1, (__int64)ppidlLast, v7);
            CoTaskMemFree(pv);
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      ID = ILFindLastID(a2);
      v4 = sub_1803E6E70(a1, (__int64)ID, v7);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v4;
}
