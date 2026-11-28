/*
 * XREFs of sub_180371A60 @ 0x180371A60
 * Callers:
 *     sub_180371410 @ 0x180371410 (sub_180371410.c)
 *     sub_180371490 @ 0x180371490 (sub_180371490.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180371A60(__int64 a1, __int64 a2, int a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  HRESULT v7; // eax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-18h] BYREF

  if ( a2 )
  {
    v5 = SHGetKnownFolderIDList_0(&stru_180622588, 0x1000u, 0LL, &ppidl);
    if ( v5 >= 0 )
    {
      v5 = SHBindToFolderIDListParentEx(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv, &ppidlLast);
      if ( v5 >= 0 )
      {
        v5 = (**(__int64 (__fastcall ***)(void *, void *, __int64 **))ppv)(ppv, &unk_18061A220, &v10);
        if ( v5 >= 0 )
        {
          v6 = *v10;
          if ( a3 )
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, __int64))(v6 + 32))(v10, ppidlLast, a2);
          else
            v7 = (*(__int64 (__fastcall **)(__int64 *, LPCITEMIDLIST, __int64))(v6 + 24))(v10, ppidlLast, a2);
          v5 = v7;
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
