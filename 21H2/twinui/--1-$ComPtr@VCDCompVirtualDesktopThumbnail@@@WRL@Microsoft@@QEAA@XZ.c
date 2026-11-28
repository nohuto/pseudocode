/*
 * XREFs of ??1?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E98CC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVirtualDesktopThumbnail_tagSIZE_const___&_tagRECT_const_&_HWND_____&_IDCompThumbnailParent___&_ISwitchThumbnailDeviceManager___&_ISwitchThumbnailFactory___&__::_1_::dtor$2 @ 0x1801E8ECE (_Microsoft--WRL--Details--MakeAndInitialize_CDCompVirtualDesktopThumbnail_CDCompVir_ea_1801E8ECE.c)
 *     _CDCompVirtualDesktopThumbnail_CreateInstance_::_1_::dtor$0 @ 0x1801EA488 (_CDCompVirtualDesktopThumbnail_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::~ComPtr<CDCompVirtualDesktopThumbnail>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(a1);
}
