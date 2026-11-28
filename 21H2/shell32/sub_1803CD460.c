/*
 * XREFs of sub_1803CD460 @ 0x1803CD460
 * Callers:
 *     sub_1803CC820 @ 0x1803CC820 (sub_1803CC820.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     StgMakeUniqueName @ 0x1802EC6D0 (StgMakeUniqueName.c)
 */

__int64 __fastcall sub_1803CD460(__int64 a1)
{
  int UniqueName; // ebx
  void **ppv; // rdi
  __int64 v4; // rdx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-288h] BYREF
  _QWORD v7[10]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszName[264]; // [rsp+90h] [rbp-228h] BYREF

  UniqueName = 0;
  ppv = (void **)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    UniqueName = -2147467259;
    if ( GetTempPathW(0x104u, pszName) )
    {
      UniqueName = sub_180296DD8(pszName, v4, 2, (LPITEMIDLIST *)&pidl, 0LL);
      if ( UniqueName >= 0 )
      {
        UniqueName = SHBindToObject(0LL, pidl, 0LL, &stru_1806348A8, (void **)(a1 + 48));
        if ( UniqueName >= 0 )
        {
          UniqueName = StgMakeUniqueName(*(IStorage **)(a1 + 48), L"dynastg", 2u, &stru_1806348A8, ppv);
          if ( UniqueName < 0
            || (memset(v7, 0, sizeof(v7)),
                UniqueName = (*(__int64 (__fastcall **)(void *, _QWORD *, _QWORD))(*(_QWORD *)*ppv + 136LL))(
                               *ppv,
                               v7,
                               0LL),
                UniqueName < 0) )
          {
            sub_180034C40((__int64 *)(a1 + 48));
            sub_180034C40((__int64 *)ppv);
          }
          else
          {
            *(_QWORD *)(a1 + 56) = v7[0];
          }
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
  }
  return (unsigned int)UniqueName;
}
