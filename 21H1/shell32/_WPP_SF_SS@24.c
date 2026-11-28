/*
 * XREFs of _WPP_SF_SS@24 @ 0x69A3575C
 * Callers:
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CGXXZ @ 0x6996DAE2 (-_RemoveCachedDriveInfo@CCDBurn@@CGXXZ.c)
 *     ?CDBurn_SetMasteredBurn@@YGXHPBG@Z @ 0x69A28FB6 (-CDBurn_SetMasteredBurn@@YGXHPBG@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z @ 0x69A33267 (-_SetDefaultBurnVolumeName@CCDBurn@@CGJPBGH@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z @ 0x69A33A8E (-_StoreDiscInfo@CCDBurn@@CGJPBG0HH@Z.c)
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 *     ?TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z @ 0x69B8D636 (-TraceIDList@@YGXPBGPAU_ITEMIDLIST_ABSOLUTE@@PAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall WPP_SF_SS(int a1, int a2, int a3, int a4, const unsigned __int16 *a5, const unsigned __int16 *a6)
{
  const wchar_t *v6; // ecx

  if ( a6 )
    wcslen(a6);
  v6 = a5;
  if ( a5 )
    wcslen(a5);
  else
    v6 = L"NULL";
  return _EtwTraceMessage(a3, a4, 43, a2, a1, v6);
}
