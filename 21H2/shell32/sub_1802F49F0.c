/*
 * XREFs of sub_1802F49F0 @ 0x1802F49F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18059522C @ 0x18059522C (sub_18059522C.c)
 *     sub_1805952BC @ 0x1805952BC (sub_1805952BC.c)
 *     sub_1805953B0 @ 0x1805953B0 (sub_1805953B0.c)
 *     sub_180595600 @ 0x180595600 (sub_180595600.c)
 *     sub_180595808 @ 0x180595808 (sub_180595808.c)
 *     sub_180595914 @ 0x180595914 (sub_180595914.c)
 */

__int64 __fastcall sub_1802F49F0(__int64 a1, __int64 a2, _DWORD *a3)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  signed int v6; // ebx
  NTSTATUS v7; // eax
  signed int v8; // eax
  __int64 v9; // rcx
  int v10; // edi
  unsigned int v11; // ebx
  signed int v12; // eax
  int v14; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0;
  v4 = sub_18059522C();
  v5 = RtlNtStatusToDosError(v4);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = sub_1805953B0(&v14);
    v8 = RtlNtStatusToDosError(v7);
    v6 = v8;
    if ( v8 > 0 )
      v6 = (unsigned __int16)v8 | 0x80070000;
    if ( v6 >= 0 )
    {
      v10 = v14;
      if ( v14 )
      {
        hKey = 0LL;
        v14 = 0;
        if ( dword_1807077D8 )
        {
          v11 = sub_180595914(v9, &hKey);
          if ( v11 )
          {
            sub_180595600(
              1LL,
              L"(0x%08x) %ws:%u : %ws:%ws\n",
              v11,
              L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
              292,
              L"_LockStore",
              &pszStart);
          }
          else
          {
            v11 = sub_180595808(hKey, &v14);
            if ( v11 )
              sub_180595600(
                1LL,
                L"(0x%08x) %ws:%u : %ws:%ws\n",
                v11,
                L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
                295,
                "_CheckForMDMEnforcement",
                &pszStart);
          }
          if ( hKey )
            RegCloseKey(hKey);
        }
        else
        {
          v11 = -1073283051;
          sub_180595600(
            1LL,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            3221684245LL,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\readpolicies.cpp",
            286,
            L"Not initialized",
            &pszStart);
        }
        v12 = RtlNtStatusToDosError(v11);
        v6 = v12;
        if ( v12 > 0 )
          v6 = (unsigned __int16)v12 | 0x80070000;
        if ( v6 >= 0 && v14 )
          v10 = 0;
        *a3 = v10;
      }
    }
    sub_1805952BC();
  }
  return (unsigned int)v6;
}
