/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UAGJPBG@Z @ 0x69ACB6E0
 * Callers:
 *     <none>
 * Callees:
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ?IsAutoplayDisabled@@YGHXZ @ 0x69ACB9C4 (-IsAutoplayDisabled@@YGHXZ.c)
 */

HRESULT __stdcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, LPCWSTR psz)
{
  int v2; // eax
  int v3; // eax

  v2 = IsAutoplayDisabled();
  *((_DWORD *)this + 7) = v2;
  if ( v2 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      24,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  v3 = SHWindowsPolicy(POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 8) = v3;
  if ( v3 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(
      25,
      (int)WPP_c8460da0dc133b4cfcc3f73bbd1c36f1_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
  return SHStrDupW(psz, (LPWSTR *)this + 2);
}
