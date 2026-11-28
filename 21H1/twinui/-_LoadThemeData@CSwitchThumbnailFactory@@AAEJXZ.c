/*
 * XREFs of ?_LoadThemeData@CSwitchThumbnailFactory@@AAEJXZ @ 0x100D60BC
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PAUISwitchThumbnailDeviceManager@@@Z @ 0x100D5D6B (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QAEJPAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLAT.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CSwitchThumbnailFactory::_LoadThemeData(CSwitchThumbnailFactory *this)
{
  HTHEME v2; // edi
  HRESULT ThemeInt; // esi
  int piVal; // [esp+Ch] [ebp-4h] BYREF

  v2 = OpenThemeData(0, L"DWMWINDOW");
  if ( !v2 )
    return -2147467259;
  ThemeInt = GetThemeInt(v2, 63, 0, 2403, (int *)this + 7);
  if ( ThemeInt >= 0 )
  {
    ThemeInt = GetThemeColor(v2, 63, 0, 3801, (COLORREF *)this + 8);
    if ( ThemeInt >= 0 )
    {
      ThemeInt = GetThemeInt(v2, 63, 0, 2402, &piVal);
      if ( ThemeInt >= 0 )
        *((_BYTE *)this + 36) = piVal;
    }
  }
  CloseThemeData(v2);
  return ThemeInt;
}
