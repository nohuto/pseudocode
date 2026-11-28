/*
 * XREFs of ?ResolveAlignmentFromName@WindowsTip@UI@Internal@Windows@@YG?AW4SoftLandingOptions@SoftLanding@234@AAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x1039A140
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z @ 0x1039A2D3 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QAEJPBG0@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::UI::WindowsTip::ResolveAlignmentFromName(HSTRING *this)
{
  const WCHAR *StringRawBuffer; // edi
  int *v2; // esi

  StringRawBuffer = WindowsGetStringRawBuffer(*this, 0);
  v2 = &dword_1002500C;
  while ( CompareStringOrdinal((LPCWCH)v2[1], -1, StringRawBuffer, -1, 1) != 2 )
  {
    v2 += 2;
    if ( v2 == (int *)off_1002503C )
      return 0;
  }
  return *v2;
}
