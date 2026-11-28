/*
 * XREFs of ?Authenticate@CBSCLocalCopyHelper@@UAGJPAPAUHWND__@@PAPAG1@Z @ 0x69C3C4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBSCLocalCopyHelper::Authenticate(HWND *this, HWND *a2, unsigned __int16 **a3, unsigned __int16 **a4)
{
  HWND LastActivePopup; // eax

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  LastActivePopup = GetLastActivePopup(this[3]);
  *a2 = LastActivePopup;
  return LastActivePopup != 0 ? 0 : -2147467259;
}
