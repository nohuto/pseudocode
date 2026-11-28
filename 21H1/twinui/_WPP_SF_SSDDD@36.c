/*
 * XREFs of _WPP_SF_SSDDD@36 @ 0x101D4500
 * Callers:
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 * Callees:
 *     <none>
 */

int __stdcall WPP_SF_SSDDD(
        int a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5,
        char a6,
        char a7)
{
  const wchar_t *v7; // ecx

  if ( a4 )
    wcslen(a4);
  v7 = a3;
  if ( a3 )
    wcslen(a3);
  else
    v7 = L"NULL";
  return _EtwTraceMessage(a1, a2, 43, WPP_e749d865168d34635d0bc124a43c07cf_Traceguids, 10, v7);
}
