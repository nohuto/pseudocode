/*
 * XREFs of ?Initialize@String@Internal@Windows@@QAEJPBGI@Z @ 0x101DFA89
 * Callers:
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z @ 0x100E4415 (-RegisterKGLLocationForNotifications@IsGameManager@@AAEJPAUKGLUpdateLocationInfo@@@Z.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF4C2 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVStr.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 *     ?_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AAE_NXZ @ 0x10287EBC (-_CaptureHintAppInfoAndReportIfPresent@CImmersiveOpenWithUI@@AAE_NXZ.c)
 *     ?FlattenHSTRINGVectorIntoExtensionList@@YGJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@PAPAG@Z @ 0x103303ED (-FlattenHSTRINGVectorIntoExtensionList@@YGJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation@Wi.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x103D9537 (-RuntimeClassInitialize@CProtocolActivatedEventArgs@@QAEJPAUIUriRuntimeClass@Foundation@Windows@.c)
 * Callees:
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x100F76A1 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z.c)
 */

int __thiscall Windows::Internal::String::Initialize(HSTRING *this, PCNZWCH sourceString, UINT32 length)
{
  HRESULT v4; // eax
  HSTRING v6; // [esp+0h] [ebp-8h]
  HSTRING string; // [esp+4h] [ebp-4h] BYREF

  v4 = WindowsCreateString(sourceString, length, &string);
  return Windows::Internal::String::FreeAndAssignOnSuccess(string, v4, this, v6, (HSTRING *)string);
}
