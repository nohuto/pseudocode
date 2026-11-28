/*
 * XREFs of ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1032935D
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUWindowId@WindowManagement@ApplicationModel@Internal@5@PAUIInspectable@@PAPAU?$IAsyncOperation@PAU?$IVectorView@PAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1032CFF0 (-UpdateFilesAsync@CCachedFileUpdateManager@@UAGJW4CachedFileTarget@Provider@Storage@Windows@@EUW.c)
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 *     ??0?$CAsyncForwarder@VCFilePickerInvoker@@@@QAE@XZ @ 0x10329B83 (--0-$CAsyncForwarder@VCFilePickerInvoker@@@@QAE@XZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // eax

  *this = 0;
  v2 = operator new(0x1Cu);
  if ( v2 )
  {
    v3 = CAsyncForwarder<CFilePickerInvoker>::CAsyncForwarder<CFilePickerInvoker>(v2);
    Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(this, v3);
  }
  return this;
}
