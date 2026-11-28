/*
 * XREFs of sub_1804135D0 @ 0x1804135D0
 * Callers:
 *     sub_1802B0430 @ 0x1802B0430 (sub_1802B0430.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 *     sub_180414D48 @ 0x180414D48 (sub_180414D48.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804135D0(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rbx
  HRESULT v3; // eax
  unsigned int v4; // edi
  int v5; // edx
  __int64 v6; // r9
  int v7; // eax
  int v8; // edx
  __int64 v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  DWORD dwFlags; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  _BYTE v17[8]; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v2 = 0LL;
  if ( sub_1800C41E4(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         v17) < 0 )
  {
    ppv = 0LL;
    sub_18001757C((__int64 *)&ppv);
    v3 = CoCreateInstance(&stru_180669F90, 0LL, 3u, &stru_18061BEF0, &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1135;
LABEL_8:
      sub_1800D1940(
        (int)retaddr,
        v5,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        v3);
      goto LABEL_9;
    }
    if ( !GetProfileType(&dwFlags) )
    {
      v4 = sub_1801DF678(
             (int)retaddr,
             1138,
             (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
             v6);
LABEL_9:
      sub_18001757C((__int64 *)&ppv);
      return v4;
    }
    v3 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, const WCHAR *, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &pszStart,
           &pszStart,
           dwFlags);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1141;
      goto LABEL_8;
    }
    sub_18001757C((__int64 *)&ppv);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = sub_180414454(&v13);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 1145;
LABEL_15:
    sub_1800D1940(
      (int)retaddr,
      v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v7);
    goto LABEL_16;
  }
  v7 = sub_180414D48(pszFile);
  v4 = v7;
  if ( v7 < 0 )
  {
    v8 = 1146;
    goto LABEL_15;
  }
LABEL_16:
  if ( v14 )
  {
    v9 = v13;
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v2++));
    while ( v2 < v14 );
  }
  sub_180038654((__int64)&v13);
  sub_180038654((__int64)&v13);
  return v4;
}
