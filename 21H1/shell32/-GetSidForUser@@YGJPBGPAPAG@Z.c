/*
 * XREFs of ?GetSidForUser@@YGJPBGPAPAG@Z @ 0x69CECB50
 * Callers:
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z @ 0x69CEC7CF (-GetHomeGroupSID@@YGJABU_GUID@@PAPAG@Z.c)
 *     ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A (-GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARIN.c)
 * Callees:
 *     _TranslateNameToSID@8 @ 0x69CED43E (_TranslateNameToSID@8.c)
 */

int __fastcall GetSidForUser(int a1, LPWSTR *a2)
{
  signed int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  PSID Sid; // [esp+Ch] [ebp-4h] BYREF

  *a2 = 0;
  v3 = TranslateNameToSID(a1, &Sid);
  if ( v3 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        v3 = (unsigned __int16)LastError | 0x80070000;
        v5 = 1;
      }
      if ( !v5 )
        v3 = -2147467259;
    }
    CoTaskMemFree(Sid);
  }
  return v3;
}
