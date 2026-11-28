/*
 * XREFs of sub_18037A84C @ 0x18037A84C
 * Callers:
 *     sub_180060A60 @ 0x180060A60 (sub_180060A60.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180105504 @ 0x180105504 (sub_180105504.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18037A84C(HKEY a1, DWORD a2, __int64 a3, _QWORD *a4, _WORD *a5)
{
  LSTATUS v7; // eax
  _WORD *v9; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = a5;
  *a4 = 0LL;
  *a5 = 0;
  cchName = 260;
  v11 = 260LL;
  v7 = RegEnumKeyExW(a1, a2, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v7 == 259 )
    return 1LL;
  if ( v7 )
    return 2147500037LL;
  sub_180105504(
    a5,
    0x104uLL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\",
    &v9,
    (unsigned __int64 *)&v11,
    0);
  sub_180092E30(v9, v11, (__int64)Name);
  return SHCreatePropertyBagOnRegKey(a1, Name, 0LL, &stru_180620988, a4);
}
