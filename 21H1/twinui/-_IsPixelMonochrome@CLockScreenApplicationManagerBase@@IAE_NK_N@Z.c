/*
 * XREFs of ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IAE_NK_N@Z @ 0x103E6CA7
 * Callers:
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IAEJK_NPAUIWICImagingFactory@@PAUIWICBitmapSource@@@Z @ 0x103E767D (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IAEJK_NPAUIWICImagingFactory@@PAUIW.c)
 * Callees:
 *     <none>
 */

char __thiscall CLockScreenApplicationManagerBase::_IsPixelMonochrome(
        CLockScreenApplicationManagerBase *this,
        unsigned int a2,
        bool a3)
{
  if ( !HIBYTE(a2) )
    return 1;
  if ( !a3 )
    return (a2 | 0xFF000000) == -1;
  return (unsigned __int8)a2 <= 0x2Au && BYTE1(a2) <= 0x2Au && BYTE2(a2) <= 0x2Au;
}
