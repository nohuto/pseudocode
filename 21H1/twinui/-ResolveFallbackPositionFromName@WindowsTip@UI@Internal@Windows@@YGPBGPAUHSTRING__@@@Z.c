/*
 * XREFs of ?ResolveFallbackPositionFromName@WindowsTip@UI@Internal@Windows@@YGPBGPAUHSTRING__@@@Z @ 0x1039A17E
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__thiscall Windows::Internal::UI::WindowsTip::ResolveFallbackPositionFromName(HSTRING ecx0)
{
  const WCHAR *StringRawBuffer; // edi
  wchar_t **v2; // esi

  StringRawBuffer = WindowsGetStringRawBuffer(ecx0, 0);
  v2 = off_10439680;
  while ( CompareStringOrdinal((LPCWCH)v2[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == &off_10439690 )
      return 0;
  }
  return *v2;
}
