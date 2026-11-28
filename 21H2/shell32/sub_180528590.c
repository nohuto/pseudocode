/*
 * XREFs of sub_180528590 @ 0x180528590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180528A8C @ 0x180528A8C (sub_180528A8C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180528590(__int64 a1, __int64 a2)
{
  HRESULT v3; // esi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int128 *, LPVOID *); // rdi
  HKEY v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  int (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[512]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v3 = SHGetKnownFolderItem_0(&stru_180619860, KF_FLAG_DONT_VERIFY, 0LL, &riid, &ppv);
  if ( v3 >= 0 )
  {
    v16[0] = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_180677650,
           &stru_180634A48,
           v16);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, int (__fastcall ****)(_QWORD, const IID *, __int64 *), _BYTE *))(*(_QWORD *)v16[0] + 24LL))(
                 v16[0],
                 1LL,
                 &v11,
                 v15) )
      {
        v13 = 0LL;
        if ( (**v11)(v11, &stru_18061F1E8, &v13) >= 0 )
        {
          pv = 0LL;
          v4 = v13;
          v5 = *(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v13 + 136LL);
          CoTaskMemFree(0LL);
          if ( v5(v4, &xmmword_1806266B8, &pv) >= 0 )
          {
            hkey = 0LL;
            if ( (int)sub_180528A8C((_DWORD)pv, 0, 0, 131103, (__int64)&hkey) >= 0 )
              SHDeleteKeyW(hkey, 0LL);
            v6 = hkey;
            hkey = 0LL;
            if ( v6 )
              RegCloseKey(v6);
          }
          CoTaskMemFree(pv);
        }
        sub_1800593E8(&v11, 0LL);
        sub_1800056F0(&v13);
      }
      sub_180006170((__int64 *)&v11);
    }
    sub_1800056F0(v16);
  }
  if ( (int)sub_180093F10(
              (char *)SubKey,
              512LL,
              (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
              L"SearchHistory") >= 0 )
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  if ( a2 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 24LL))(a2, (unsigned int)v3);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064A900, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  sub_180006170((__int64 *)&ppv);
  return (unsigned int)v3;
}
