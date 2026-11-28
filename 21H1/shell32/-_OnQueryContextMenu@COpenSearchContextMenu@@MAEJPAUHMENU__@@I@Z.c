/*
 * XREFs of ?_OnQueryContextMenu@COpenSearchContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69C9CA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall COpenSearchContextMenu::_OnQueryContextMenu(COpenSearchContextMenu *this, HMENU hMenu, unsigned int a3)
{
  if ( !*((_DWORD *)this + 11) || *((_DWORD *)this + 12) )
    DeleteMenu(hMenu, 0, 0);
  return 0;
}
