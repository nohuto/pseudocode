/*
 * XREFs of sub_1805953B0 @ 0x1805953B0
 * Callers:
 *     sub_1802F49F0 @ 0x1802F49F0 (sub_1802F49F0.c)
 * Callees:
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 *     sub_1805956A4 @ 0x1805956A4 (sub_1805956A4.c)
 *     sub_1805958D4 @ 0x1805958D4 (sub_1805958D4.c)
 *     sub_180595914 @ 0x180595914 (sub_180595914.c)
 *     sub_1805959F4 @ 0x1805959F4 (sub_1805959F4.c)
 *     sub_180595B98 @ 0x180595B98 (sub_180595B98.c)
 */

__int64 __fastcall sub_1805953B0(_DWORD *a1)
{
  unsigned int v1; // esi
  __int64 v2; // r14
  unsigned int v4; // ebx
  unsigned int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-40h]
  _DWORD v8[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+30h] BYREF
  __int64 v10; // [rsp+98h] [rbp+38h] BYREF
  int v11; // [rsp+A0h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v1 = 0;
  v2 = 0LL;
  hKey = 0LL;
  v9 = 0;
  v10 = 0LL;
  if ( !a1 )
  {
    v4 = -1073741811;
    sub_180595600(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221225485LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      198,
      "Null Arg",
      &pszStart);
    goto LABEL_29;
  }
  *a1 = 0;
  if ( !dword_1807077D8 )
  {
    v4 = -1073283051;
    sub_180595600(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      3221684245LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      206,
      L"Not initialized",
      &pszStart);
    goto LABEL_29;
  }
  v4 = sub_180595914(a1, &hKey);
  if ( v4 )
  {
    sub_180595600(
      1LL,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v4,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
      212,
      L"_LockStore",
      &pszStart);
  }
  else
  {
    v4 = sub_1805956A4(hKey, a1);
    if ( v4 )
    {
      sub_180595600(
        1LL,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v4,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
        216,
        L"_CheckForControlledUsers",
        &pszStart);
      goto LABEL_27;
    }
    if ( !*a1 )
    {
      v5 = sub_180595B98(hKey);
      v4 = v5;
      if ( v5 )
      {
        sub_180595600(
          1LL,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v5,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
          229,
          L"_ReadPolicies",
          &pszStart);
        v1 = v9;
        v2 = v10;
        goto LABEL_27;
      }
      v1 = v9;
      v2 = v10;
      if ( v9 )
      {
        v4 = sub_1805959F4(v9, v10, (unsigned int)v8, (unsigned int)&v9, (__int64)&v10, (__int64)&v11);
        if ( v4 )
        {
          LODWORD(v7) = 242;
          sub_180595600(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            v4,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            v7,
            "_ParsePolicies",
            &pszStart);
          goto LABEL_27;
        }
        if ( v8[4] == 1 || v8[0] || v8[2] || v8[3] || v8[1] || v9 || (_DWORD)v10 || v11 == 1 )
          *a1 = 1;
      }
    }
    v4 = 0;
  }
LABEL_27:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_29:
  sub_1805958D4(v1, v2);
  return v4;
}
