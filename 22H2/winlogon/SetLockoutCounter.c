/*
 * XREFs of SetLockoutCounter @ 0x14009B078
 * Callers:
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x14009AD90 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400380D4 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x140092364 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 *     GetUserStateKeyName @ 0x14009A42C (GetUserStateKeyName.c)
 */

__int64 __fastcall SetLockoutCounter(PSID Sid, int a2)
{
  unsigned int UserStateKeyName; // ebx
  BYTE *lpData; // [rsp+20h] [rbp-30h]
  BYTE *lpDataa; // [rsp+20h] [rbp-30h]
  int Data; // [rsp+68h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+78h] [rbp+28h] BYREF

  Data = a2;
  lpSubKey = 0LL;
  hKey = 0LL;
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  UserStateKeyName = GetUserStateKeyName(Sid, (unsigned __int16 **)&lpSubKey);
  if ( UserStateKeyName )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      UserStateKeyName,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      545,
      L"GetUserStateKeyName",
      &pPassword);
  }
  else
  {
    UserStateKeyName = RegCreateKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, 0LL);
    if ( UserStateKeyName )
    {
      LODWORD(lpData) = 557;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        UserStateKeyName,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        lpData,
        L"RegCreateKeyEx",
        &pPassword);
    }
    else
    {
      UserStateKeyName = RegSetValueExW(hKey, L"DevicePasswordFailedAttempts", 0, 4u, (const BYTE *)&Data, 4u);
      if ( UserStateKeyName )
      {
        LODWORD(lpDataa) = 567;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          UserStateKeyName,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          lpDataa,
          L"RegSetValueEx",
          &pPassword);
      }
      else
      {
        UserStateKeyName = RegFlushKey(hKey);
        if ( UserStateKeyName )
        {
          LODWORD(lpDataa) = 571;
          DbgPrintfW(
            1u,
            L"(0x%08x) %ws:%u : %ws:%ws\n",
            UserStateKeyName,
            L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
            lpDataa,
            L"RegFlushKey",
            &pPassword);
        }
        else
        {
          UserStateKeyName = 0;
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free((void **)&lpSubKey);
  return UserStateKeyName;
}
