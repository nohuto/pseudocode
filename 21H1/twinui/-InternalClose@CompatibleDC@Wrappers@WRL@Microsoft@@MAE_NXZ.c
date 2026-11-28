/*
 * XREFs of ?InternalClose@CompatibleDC@Wrappers@WRL@Microsoft@@MAE_NXZ @ 0x1022D370
 * Callers:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x1022C2E4 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z @ 0x1022CD20 (-CustomPaint@CDCompCustomPaintThumbnail@@UAGJP6GXPAUHDC__@@ABUtagSIZE@@J@ZJ@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x103D5A9D (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x103D5FD5 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

bool __thiscall Microsoft::WRL::Wrappers::CompatibleDC::InternalClose(HDC *this)
{
  return DeleteDC(this[1]);
}
