/*
 * XREFs of _SHUnprepareMenuForDefcm@12 @ 0x69CB7536
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall SHUnprepareMenuForDefcm(HMENU hMenu, int a2)
{
  BOOL result; // eax

  DeleteMenu(hMenu, 0x78FEu, 0);
  DeleteMenu(hMenu, 0x78FFu, 0);
  do
    result = DeleteMenu(hMenu, 0x78FDu, 0);
  while ( result );
  return result;
}
