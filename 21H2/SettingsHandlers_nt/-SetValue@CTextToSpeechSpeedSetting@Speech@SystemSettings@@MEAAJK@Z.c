/*
 * XREFs of ?SetValue@CTextToSpeechSpeedSetting@Speech@SystemSettings@@MEAAJK@Z @ 0x1800C1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1800BE00C (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ??$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z @ 0x1800C33BC (--$TextToSpeechSpeed@AEAKAEBJ@SpeechPlatformSettingsTelemetry@@SAXAEAKAEBJ@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CTextToSpeechSpeedSetting::SetValue(
        SystemSettings::Speech::CTextToSpeechSpeedSetting *this,
        int a2)
{
  signed int v2; // edi
  PWSTR v3; // rax
  LSTATUS v4; // eax
  const unsigned __int16 *v5; // rdx
  signed int v6; // ebx
  LSTATUS v7; // eax
  signed int Data; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2 - 10;
  v10 = a2 - 10;
  v3 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech", 92);
  hKey = 0LL;
  v4 = RegCreateKeyExW(HKEY_CURRENT_USER, v3 + 1, 0, 0LL, 0, 0x102u, 0LL, &hKey, 0LL);
  v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v6 = v4;
  if ( v6 >= 0 )
  {
    v6 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\TextToSpeech",
           v5);
    if ( v6 >= 0 )
    {
      Data = v2;
      v7 = RegSetValueExW(hKey, L"Speed", 0, 4u, (const BYTE *)&Data, 4u);
      v6 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 <= 0 )
        v6 = v7;
    }
  }
  RegCloseKey(hKey);
  Data = v6;
  SpeechPlatformSettingsTelemetry::TextToSpeechSpeed<unsigned long &,long const &>(&v10, &Data);
  return (unsigned int)v6;
}
