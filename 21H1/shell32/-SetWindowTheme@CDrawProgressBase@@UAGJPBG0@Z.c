/*
 * XREFs of ?SetWindowTheme@CDrawProgressBase@@UAGJPBG0@Z @ 0x69B0DAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDrawProgressBase::SetWindowTheme(HTHEME *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  if ( this[10] )
    CloseThemeData(this[10]);
  this[10] = OpenThemeData(0, L"PROGRESS");
  return 0;
}
