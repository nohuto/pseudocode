/*
 * XREFs of sub_18027B600 @ 0x18027B600
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_180232640 @ 0x180232640 (sub_180232640.c)
 *     sub_1802793D0 @ 0x1802793D0 (sub_1802793D0.c)
 *     sub_18027A250 @ 0x18027A250 (sub_18027A250.c)
 */

int sub_18027B600()
{
  int result; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  void *v4; // [rsp+30h] [rbp-40h] BYREF
  __int64 v5; // [rsp+38h] [rbp-38h] BYREF
  LPBC v6; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp-10h] BYREF

  result = sub_18003242C(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"SIDUpdatedOnLibraries",
             0,
             &v10);
  if ( result < 0 || !v10 )
  {
    result = SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, &ppv);
    if ( result >= 0 )
    {
      if ( (int)sub_180232640(v2, v1, &v6) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, LPBC, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v6,
               &unk_18061F088,
               &stru_18061F0F8,
               &v5) >= 0 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 32LL))(
                  v5,
                  0LL,
                  32LL,
                  &v8) )
          {
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v8 + 24LL))(
                       v8,
                       1LL,
                       &pv,
                       &v10) )
            {
              if ( (*(int (__fastcall **)(__int64, LPVOID, LPBC, const IID *, void **))(*(_QWORD *)v5 + 40LL))(
                     v5,
                     pv,
                     v6,
                     &stru_18061D480,
                     &v4) >= 0 )
              {
                sub_1802793D0(v3, (__int64)v4);
                sub_18027A250(v4, 0);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
              }
              CoTaskMemFree(pv);
            }
            sub_1802138E0(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"SIDUpdatedOnLibraries",
              1);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        ((void (__fastcall *)(LPBC))v6->lpVtbl->Release)(v6);
      }
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return result;
}
