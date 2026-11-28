/*
 * XREFs of ?SetAppletOrCommand@CControlPanelNavLinkCommand@@QAEJPBG0@Z @ 0x69CF29B3
 * Callers:
 *     ?Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ @ 0x69CF24A6 (-Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CControlPanelNavLinkCommand::SetAppletOrCommand(LPWSTR *this, LPCWSTR psz, const unsigned __int16 *a3)
{
  int result; // eax

  result = SHStrDupW(psz, this + 2);
  if ( result >= 0 )
  {
    if ( a3 )
      return SHStrDupW(a3, this + 3);
  }
  return result;
}
