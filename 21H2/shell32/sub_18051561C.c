/*
 * XREFs of sub_18051561C @ 0x18051561C
 * Callers:
 *     sub_180515130 @ 0x180515130 (sub_180515130.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800916E0 @ 0x1800916E0 (sub_1800916E0.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023EA2C @ 0x18023EA2C (sub_18023EA2C.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18051561C(__int64 a1, __int64 a2, void **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PWSTR v10; // rcx
  LPCITEMIDLIST v12; // [rsp+40h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-11h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-9h] BYREF
  IShellFolder *psfParent; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPath; // [rsp+60h] [rbp+7h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, const IID *, IUnknown **); // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  __int64 v19; // [rsp+78h] [rbp+1Fh] BYREF

  ppszPath = 0LL;
  v6 = SHGetKnownFolderPath_0(&stru_180618EF8, 0x8000u, 0LL, &ppszPath);
  if ( v6 >= 0 )
  {
    v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &unk_180677410,
           &stru_180620D60,
           &v19);
    if ( v6 >= 0 )
    {
      v6 = SHELL32_898(*(_QWORD *)(a1 + 112), *(_QWORD *)(a1 + 8), ppszPath, v19, 0, (__int64)&pidl, 1);
      if ( v6 >= 0 )
      {
        ppv = 0LL;
        v6 = SHCreateItemFromIDList(pidl, &riid, &ppv);
        if ( v6 >= 0 )
        {
          v17 = 0LL;
          v6 = sub_180081AB4(
                 (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppv,
                 (__int64)&stru_18061F0F8,
                 &v17,
                 &pv);
          if ( v6 >= 0 )
          {
            psfParent = 0LL;
            v6 = sub_18023EA2C(v8, v7, (void **)&psfParent);
            if ( v6 >= 0 )
            {
              v6 = sub_1800916E0(v17, (unsigned __int16 *)pv, v9, psfParent, 1, 0LL, (LPVOID *)&v12);
              if ( v6 >= 0 )
              {
                v6 = SHCreateItemWithParent(0LL, psfParent, v12, &riid, a3);
                CoTaskMemFree((LPVOID)v12);
              }
            }
            CoTaskMemFree(pv);
            sub_1800056F0((__int64 *)&psfParent);
          }
          sub_1800056F0((__int64 *)&v17);
        }
        CoTaskMemFree((LPVOID)pidl);
        sub_180006170((__int64 *)&ppv);
      }
    }
    sub_1800056F0(&v19);
  }
  v10 = ppszPath;
  ppszPath = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v6;
}
