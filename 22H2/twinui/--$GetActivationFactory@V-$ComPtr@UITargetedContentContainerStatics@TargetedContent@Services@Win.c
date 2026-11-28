/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18021FC04
 * Callers:
 *     _lambda_c1178275aee7860951c7cbe8fdb2b6a4_::operator() @ 0x180220A80 (_lambda_c1178275aee7860951c7cbe8fdb2b6a4_--operator().c)
 *     ?ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@0@Z @ 0x1803A8778 (-ExecuteActionForClick@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 *     ?GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x1803A8BF8 (-GetCreativeId@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B73F4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_5b47e7fb_2140_4c1f_a736_c59583f227d8, a2);
}
