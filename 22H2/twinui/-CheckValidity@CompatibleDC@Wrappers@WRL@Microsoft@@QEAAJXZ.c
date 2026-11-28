/*
 * XREFs of ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1801E872C
 * Callers:
 *     ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x1801E88A0 (-CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z.c)
 *     s_DrawThemeTextPPIAware @ 0x180402858 (s_DrawThemeTextPPIAware.c)
 *     s_OnDrawItem @ 0x180402E74 (s_OnDrawItem.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

signed int __fastcall Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(
        Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_QWORD *)this + 1) )
    return ResultFromKnownLastError();
  return result;
}
