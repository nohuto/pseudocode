/*
 * XREFs of ?SetEnabled@CContactHarvesterSettingHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x1800BCCEC
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800BCE48 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CContactHarvesterSettingHelper::SetEnabled(unsigned __int8 a1)
{
  int v1; // esi
  bool v2; // al
  LSTATUS Key; // eax
  signed int v4; // ebx
  LSTATUS v5; // eax
  HKEY hKey[3]; // [rsp+50h] [rbp-18h] BYREF
  DWORD v8; // [rsp+78h] [rbp+10h] BYREF
  int v9; // [rsp+80h] [rbp+18h] BYREF
  int Data; // [rsp+88h] [rbp+20h] BYREF

  hKey[0] = 0LL;
  v1 = a1;
  v8 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
         L"HarvestAsSystem",
         0x18u,
         0LL,
         &v9,
         &v8) )
  {
    v2 = 0;
  }
  else
  {
    v2 = v9 != 0;
  }
  if ( v2 )
    Key = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
            0,
            0x2001Fu,
            hKey);
  else
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
            0,
            0LL,
            0,
            0x2011Fu,
            0LL,
            hKey,
            0LL);
  v4 = (unsigned __int16)Key | 0x80070000;
  if ( Key <= 0 )
    v4 = Key;
  if ( v4 >= 0 )
  {
    Data = v1;
    v5 = RegSetValueExW(hKey[0], L"HarvestContacts", 0, 4u, (const BYTE *)&Data, 4u);
    v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 <= 0 )
      v4 = v5;
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v4;
}
