/*
 * XREFs of ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A
 * Callers:
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z @ 0x100A6157 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415 (-RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z.c)
 *     ?ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z @ 0x101C4C60 (-ReportCompleted@CReplaceAppointmentOperation@@UAGJPAUHSTRING__@@@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ @ 0x101D2F58 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 *     ?SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F580 (-SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 *     ?SetTitle@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F6D0 (-SetTitle@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z @ 0x1031EFD5 (-SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z @ 0x1039DAD8 (-ProcessCreativeEvent@@YGJW4CreativeEventType@ContentManagement@@PAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall Windows::Internal::String::Initialize(HSTRING *this, HSTRING *a2)
{
  HRESULT v3; // edi
  HSTRING v5; // [esp-4h] [ebp-10h]
  HSTRING newString; // [esp+8h] [ebp-4h] BYREF

  v3 = WindowsDuplicateString(*a2, &newString);
  if ( v3 >= 0 )
  {
    v5 = *this;
    *this = newString;
    WindowsDeleteString(v5);
  }
  return v3;
}
