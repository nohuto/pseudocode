/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UITabletModeController@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UITabletModeController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x102328D2
 * Callers:
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z @ 0x10102020 (-SubscribeToServices@CKeyboardOcclusionMitigation@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__stdcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<ITabletModeController>>(int *a1)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(a1);
  return a1;
}
