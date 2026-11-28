/*
 * XREFs of sub_180060A60 @ 0x180060A60
 * Callers:
 *     sub_1800609A0 @ 0x1800609A0 (sub_1800609A0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180088C28 @ 0x180088C28 (sub_180088C28.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18037A59C @ 0x18037A59C (sub_18037A59C.c)
 *     sub_18037A84C @ 0x18037A84C (sub_18037A84C.c)
 *     sub_18037A9D8 @ 0x18037A9D8 (sub_18037A9D8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180060A60(__int64 a1)
{
  __int64 v2; // rcx
  int v4; // ebx
  int v5; // r8d
  int v6; // esi
  IPropertyBag *propBag; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064B7F0);
  hKey = 0LL;
  sub_180088C28(&hKey, 0LL);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    do
    {
      propBag = 0LL;
      sub_180018090((__int64 *)&propBag);
      v6 = sub_18037A84C((_DWORD)hKey, v4, v5, (unsigned int)&propBag, a1 + 32);
      if ( !v6 )
      {
        v9[0] = 0LL;
        sub_18001757C(v9);
        if ( (int)sub_18037A59C(propBag) >= 0
          && !(*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9[0] + 48LL))(
                v9[0],
                (a1 + 16) & -(__int64)(a1 != 0),
                0LL) )
        {
          sub_18037A9D8(propBag);
        }
        sub_18001757C(v9);
      }
      *(_WORD *)(a1 + 32) = 0;
      ++v4;
      sub_180018090((__int64 *)&propBag);
    }
    while ( !v6 );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &unk_18064A0A0);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
