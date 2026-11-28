/*
 * XREFs of ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x1803E912C
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x1803EA214 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EBA04 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::GetActiveTime(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ecx
  __int64 result; // rax
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 242) )
    return *((unsigned int *)this + 34);
  pvParam = 0;
  SystemParametersInfoW(0x2016u, 0, &pvParam, 0);
  v1 = 1000 * pvParam;
  result = 3000LL;
  if ( (unsigned int)(1000 * pvParam) >= 0xBB8 )
  {
    result = v1;
    if ( v1 > 0x3A98 )
      return 15000LL;
  }
  return result;
}
