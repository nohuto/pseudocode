/*
 * XREFs of sub_1803CF3DC @ 0x1803CF3DC
 * Callers:
 *     sub_18002DBD0 @ 0x18002DBD0 (sub_18002DBD0.c)
 *     sub_1803CF0B0 @ 0x1803CF0B0 (sub_1803CF0B0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803CF3DC(__int64 a1, __int64 a2, const ITEMIDLIST *a3, __int64 a4, IUnknown **a5, LPVOID *a6)
{
  HRESULT v8; // edi
  BOOL v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-48h] BYREF
  void *ppv; // [rsp+38h] [rbp-40h] BYREF

  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v8 = SHCreateItemFromIDList(a3, &riid, &ppv);
  if ( v8 >= 0 )
  {
    v8 = DetermineFolderDestinationParentAppID(a2, ppv, a5, a6, 0LL);
    if ( v8 >= 0 )
    {
      if ( (unsigned int)SHCORE_190(&unk_180625650) )
      {
        v8 = SHGetIDListFromObject(*a5, &ppidl);
        if ( v8 < 0
          || (v9 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)(a1 + 16) + 72LL))(a1 + 16, ppidl) == 0,
              CoTaskMemFree(ppidl),
              !v9) )
        {
          sub_180034C18((__int64 *)a5);
          if ( a6 )
          {
            CoTaskMemFree(*a6);
            *a6 = 0LL;
          }
          v8 = -2147024891;
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
