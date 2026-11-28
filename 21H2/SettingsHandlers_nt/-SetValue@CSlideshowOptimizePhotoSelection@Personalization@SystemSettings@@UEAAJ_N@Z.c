/*
 * XREFs of ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18011F480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180121028 (--$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18012C184 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::SetValue(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        char a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  unsigned __int32 v5; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v6; // r8
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[24]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BOOL v11; // [rsp+60h] [rbp+8h] BYREF
  char v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = a2;
  v2 = 0;
  v4 = *((_QWORD *)this + 11);
  v11 = a2 != 0;
  v5 = SHSetValueW(*(HKEY *)(v4 + 32), *(LPCWSTR *)(v4 + 40), *(LPCWSTR *)(v4 + 48), 4u, &v11, 4u);
  if ( v5 )
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x97B,
           (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
           (const char *)v5);
  v8 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v9,
                    (struct _GUID *)this + 1,
                    v6);
  ThemeSettingsTelemetry::LockScreenSlideshowOptimizePhotoSelectionChanged<_GUID,bool &>(&v8, &v12);
  return v2;
}
