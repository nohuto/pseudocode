/*
 * XREFs of SHELL32_885 @ 0x1800320A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180032144 @ 0x180032144 (sub_180032144.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B9130 @ 0x1800B9130 (sub_1800B9130.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_885(__int64 a1)
{
  char v2; // di
  __int64 v3; // r9
  __int64 v4; // r8
  char v5; // bl
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  char *v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+20h] [rbp-38h]
  char v12; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 0x20000000) != 0 )
  {
    v10 = &v12;
    sub_180085790(a1, &unk_18064A2B0);
  }
  v2 = sub_180032144(16LL);
  LOBYTE(v3) = sub_180032144(32LL);
  LOBYTE(v4) = v2;
  v5 = v3;
  sub_1800B9130(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v4, v3, v10);
  LOBYTE(v6) = v5;
  LOBYTE(v7) = v2;
  result = sub_1800B9130(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v7, v6, v11);
  if ( (qword_180705B40 & 0x20000000) != 0 )
    return sub_180085790(v9, &unk_18064B090);
  return result;
}
