/*
 * XREFs of ?_GetContentionCancelTileText@CLockScreenApplicationFlyout@@AAEJPAPAG@Z @ 0x102B1499
 * Callers:
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z @ 0x102B1A53 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x103D7367 (_SHFormatResMessageArgAlloc.c)
 *     ?GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z @ 0x103E7E39 (-GetAppDisplayNameFromAppId@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CLockScreenApplicationFlyout::_GetContentionCancelTileText(unsigned __int16 **this, LPWSTR lpBuffer)
{
  int result; // eax
  const unsigned __int16 *v3; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v4; // [esp+4h] [ebp-8h]
  int v5; // [esp+8h] [ebp-4h]

  *(_DWORD *)lpBuffer = 0;
  result = GetAppDisplayNameFromAppId(v3, v4);
  if ( result >= 0 )
    return SHFormatResMessageArgAlloc((int)&_ImageBase, 10458, lpBuffer, v5);
  return result;
}
