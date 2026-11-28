/*
 * XREFs of ?get_Description@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011F0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::get_Description(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        HSTRING *a2)
{
  unsigned int Version; // eax
  unsigned __int64 v4; // r8
  wchar_t *v5; // rcx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v8; // [rsp+13Ah] [rbp-1Eh]

  VersionInformation.dwOSVersionInfoSize = 284;
  Version = GetVersionExW(&VersionInformation);
  v4 = Version;
  if ( Version )
    v4 = (unsigned __int8)(v8 - 2) <= 1u;
  v5 = L"SystemSettings_Personalize_LockScreenSlideshowIncludeCameraRoll1";
  if ( !(_DWORD)v4 )
    v5 = L"SystemSettings_Personalize_LockScreenSlideshowIncludeCameraRoll2";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v5, a2, (HSTRING *)v4);
}
