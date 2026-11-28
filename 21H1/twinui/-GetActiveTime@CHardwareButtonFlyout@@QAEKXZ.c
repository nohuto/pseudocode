/*
 * XREFs of ?GetActiveTime@CHardwareButtonFlyout@@QAEKXZ @ 0x103C0715
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z @ 0x103C12FA (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QAEX_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ @ 0x103C2477 (-StartDismissTimer@CHardwareButtonFlyout@@QAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CHardwareButtonFlyout::GetActiveTime(CHardwareButtonFlyout *this)
{
  int result; // eax
  CHardwareButtonFlyout *pvParam; // [esp+0h] [ebp-4h] BYREF

  pvParam = this;
  if ( !*((_BYTE *)this + 134) )
    return *((_DWORD *)this + 19);
  pvParam = 0;
  SystemParametersInfoW(0x2016u, 0, &pvParam, 0);
  result = 3000;
  if ( (unsigned int)(1000 * (_DWORD)pvParam) >= 0xBB8 )
  {
    result = 1000 * (_DWORD)pvParam;
    if ( (unsigned int)(1000 * (_DWORD)pvParam) > 0x3A98 )
      return 15000;
  }
  return result;
}
