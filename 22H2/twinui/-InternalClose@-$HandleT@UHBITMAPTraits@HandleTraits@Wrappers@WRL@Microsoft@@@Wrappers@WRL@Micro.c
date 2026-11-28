/*
 * XREFs of ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1801E9010
 * Callers:
 *     ??1?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801E7A08 (--1-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA@X.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801E88A0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x180402858 (s_DrawThemeTextPPIAware.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(
        __int64 a1)
{
  return DeleteObject(*(HGDIOBJ *)(a1 + 8));
}
