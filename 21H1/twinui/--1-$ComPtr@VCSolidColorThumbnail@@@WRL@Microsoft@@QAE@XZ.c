/*
 * XREFs of ??1?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@QAE@XZ @ 0x1022C0D3
 * Callers:
 *     ?CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x100E341E (-CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbn.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUI.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __thiscall Microsoft::WRL::ComPtr<CSolidColorThumbnail>::~ComPtr<CSolidColorThumbnail>(
        CDCompAbstractThumbnail **this)
{
  return Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease(this);
}
