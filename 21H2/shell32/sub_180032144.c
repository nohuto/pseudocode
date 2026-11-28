/*
 * XREFs of sub_180032144 @ 0x180032144
 * Callers:
 *     SHELL32_885 @ 0x1800320A0 (SHELL32_885.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18003267C @ 0x18003267C (sub_18003267C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char __fastcall sub_180032144(int a1)
{
  char v2; // bl
  int *v3; // rcx
  unsigned int v4; // eax
  _DWORD v6[4]; // [rsp+30h] [rbp-69h] BYREF
  int v7; // [rsp+40h] [rbp-59h] BYREF
  const wchar_t *v8; // [rsp+48h] [rbp-51h]
  int v9; // [rsp+50h] [rbp-49h]
  const wchar_t *v10; // [rsp+58h] [rbp-41h]
  int v11; // [rsp+60h] [rbp-39h]
  const wchar_t *v12; // [rsp+68h] [rbp-31h]
  int v13; // [rsp+70h] [rbp-29h]
  const wchar_t *v14; // [rsp+78h] [rbp-21h]
  int v15; // [rsp+80h] [rbp-19h]
  const wchar_t *v16; // [rsp+88h] [rbp-11h]
  int v17; // [rsp+90h] [rbp-9h]
  const wchar_t *v18; // [rsp+98h] [rbp-1h]
  int v19; // [rsp+A0h] [rbp+7h]
  const wchar_t *v20; // [rsp+A8h] [rbp+Fh]
  int v21; // [rsp+B0h] [rbp+17h]
  const wchar_t *v22; // [rsp+B8h] [rbp+1Fh]
  int v23; // [rsp+C0h] [rbp+27h]
  const wchar_t *v24; // [rsp+C8h] [rbp+2Fh]
  int v25; // [rsp+D0h] [rbp+37h]
  const wchar_t *v26; // [rsp+D8h] [rbp+3Fh]

  v2 = 0;
  if ( ((int)sub_18003242C(
               -2147483646,
               (unsigned int)L"Software\\Microsoft\\AllUserInstallAgent",
               (unsigned int)L"StagingInProgress",
               0,
               (__int64)v6) < 0
     || !v6[0])
    && !(unsigned __int8)sub_18003267C() )
  {
    v7 = 1;
    v8 = L"DisableAppInstallsOnFirstLogon";
    v3 = &v7;
    v9 = 2;
    v10 = L"DisableUpgradeCleanup";
    v12 = L"DisableResolveStoreCategories";
    v14 = L"NoWaitOnRoamingPayloads";
    v16 = L"ActiveSetupDisabled";
    v18 = L"ActiveSetupTaskOverride";
    v20 = L"AsyncRunOnce";
    v22 = L"EarlyAppResolverStart";
    v24 = L"AsyncUpdatePCSettings";
    v26 = L"MachineOobeUpdates";
    v4 = 0;
    v11 = 4;
    v13 = 8;
    v15 = 16;
    v17 = 32;
    v19 = 64;
    v21 = 128;
    v23 = 256;
    v25 = 512;
    while ( *v3 != a1 )
    {
      ++v4;
      v3 += 4;
      if ( v4 >= 0xA )
        return v2;
    }
    if ( (int)sub_18003242C(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)(&v8)[2 * (int)v4],
                0,
                (__int64)v6) >= 0
      && v6[0] )
    {
      return 1;
    }
  }
  return v2;
}
