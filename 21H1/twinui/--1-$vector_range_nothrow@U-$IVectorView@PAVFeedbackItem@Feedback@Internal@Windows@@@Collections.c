/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QAE@XZ @ 0x10230AD4
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z @ 0x10230DD0 (-BeginOperation@DragViewTracker@@UAGJABU_GUID@@0PAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z @ 0x10230F00 (-CreateOperation@DragViewTracker@@UAGJABU_GUID@@@Z.c)
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z @ 0x10266260 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>(
        int *this)
{
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
}
