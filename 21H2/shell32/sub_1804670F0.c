/*
 * XREFs of sub_1804670F0 @ 0x1804670F0
 * Callers:
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 * Callees:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     sub_18000748C @ 0x18000748C (sub_18000748C.c)
 *     sub_18005E6AC @ 0x18005E6AC (sub_18005E6AC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801D8844 @ 0x1801D8844 (sub_1801D8844.c)
 *     sub_180465000 @ 0x180465000 (sub_180465000.c)
 *     sub_1804679A0 @ 0x1804679A0 (sub_1804679A0.c)
 *     sub_180468E60 @ 0x180468E60 (sub_180468E60.c)
 *     sub_18046A668 @ 0x18046A668 (sub_18046A668.c)
 *     sub_18046AB10 @ 0x18046AB10 (sub_18046AB10.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 *     sub_18046C8F0 @ 0x18046C8F0 (sub_18046C8F0.c)
 *     sub_18046D4E0 @ 0x18046D4E0 (sub_18046D4E0.c)
 *     sub_18046DB38 @ 0x18046DB38 (sub_18046DB38.c)
 */

__int64 __fastcall sub_1804670F0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  signed int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG v12; // eax
  signed int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+28h] [rbp-30h]
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1 - 8;
  v6 = sub_18046B3E4(a1 - 8, a2, 0LL, 3LL, a3);
  if ( v6 < 0 )
    goto LABEL_29;
  v6 = -2147467259;
  if ( !sub_18000748C(a2) && !*(_BYTE *)(a1 + 232) )
    goto LABEL_29;
  v6 = 2555909;
  if ( (unsigned int)sub_18046D4E0(v7, a2) )
    goto LABEL_29;
  v8 = sub_18000742C(a2, &pszFile);
  v6 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147024774 )
      v6 = sub_180465000(a1 + 8, a2, 0LL, 0x8027001D);
    goto LABEL_29;
  }
  while ( sub_18005E6AC(a2) )
  {
    v6 = sub_18046C8F0(v9, pszFile);
    if ( v6 >= 0 )
      goto LABEL_22;
    if ( !(unsigned int)sub_18046A668(v10, a2)
      || (v12 = sub_18046A668(v11, a2), RtlIsNonEmptyDirectoryReparsePointAllowed(v12)) )
    {
      if ( v6 != -2147024891 && v6 != -2147024864 )
      {
        *(_DWORD *)(a1 + 80) = 1;
        v6 = 2555907;
      }
    }
LABEL_15:
    if ( v6 < 0 )
    {
      v13 = sub_18046AB10(v3, (unsigned int)v6, 0x10000LL, 0LL, v15, v16);
      if ( v13 != 2555907 )
        v6 = v13;
      if ( v6 < 0 )
      {
        v16 = 0;
        v15 = 0LL;
        v6 = sub_180465000(a1 + 8, a2, 0LL, v6);
      }
    }
    if ( v6 != 2555908 )
      goto LABEL_23;
  }
  sub_18046A668(v9, a2);
  if ( !(unsigned int)sub_1801D8844(pszFile) )
  {
    v6 = sub_1800B4744();
    goto LABEL_15;
  }
LABEL_22:
  v6 = 2555912;
LABEL_23:
  if ( (unsigned int)sub_1804679A0((unsigned int)v6) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    sub_18046DB38(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_29:
  sub_180468E60(v3);
  return (unsigned int)v6;
}
