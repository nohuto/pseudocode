/*
 * XREFs of ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QAEJAAY0BAE@G@Z @ 0x101B01D1
 * Callers:
 *     ?GetTaskCompletionFormatString@CAppCrusher@@UAGJ_KPAPAUHSTRING__@@@Z @ 0x101B1AE0 (-GetTaskCompletionFormatString@CAppCrusher@@UAGJ_KPAPAUHSTRING__@@@Z.c)
 *     ?Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z @ 0x102795FE (-Init@SessionInfoItem@GamingAudio@@QAEJPAVAppList@2@ABV-$ComPtr@UIAudioSessionControl2@@@WRL@Mic.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A959A (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?HolographicStartMiracastDisplayDeviceEx@@YG?AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PAU_D3DKMT_MIRACAST_START@@@Z @ 0x103D3D8B (-HolographicStartMiracastDisplayDeviceEx@@YG-AW4D3DKMT_MIRACAST_DEVICE_STATUS@@PAU_D3DKMT_MIRACA.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall Microsoft::WRL::Wrappers::HString::Set<260>(HSTRING *string, const unsigned __int16 *sourceString)
{
  UINT32 v3; // kr00_4

  v3 = wcslen(sourceString);
  WindowsDeleteString(*string);
  *string = 0;
  return WindowsCreateString((PCNZWCH)sourceString, v3, string);
}
