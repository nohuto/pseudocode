/*
 * XREFs of ?SetWindowTheme@CBooleanCheckMarkControl@@UAGJPBG0@Z @ 0x69B0DAC0
 * Callers:
 *     ?Initialize@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69B0D5F0 (-Initialize@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CBooleanCheckMarkControl::SetWindowTheme(
        HTHEME *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  if ( this[5] )
    CloseThemeData(this[5]);
  this[5] = OpenThemeData(0, L"Header");
  return 0;
}
