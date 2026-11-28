/*
 * XREFs of ?_UxGetView@CDefView@@AAEIXZ @ 0x69A5210A
 * Callers:
 *     ?_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z @ 0x69A4759C (-_AddColumnVerbsToMenu@CDefView@@AAEJABU_tagpropertykey@@PAUHMENU__@@K@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 */

int __thiscall CDefView::_UxGetView(CDefView *this)
{
  int v1; // esi
  int v3; // [esp-4h] [ebp-8h]

  v1 = 0;
  if ( (*((_DWORD *)this + 113) & 0x10000000) == 0 )
  {
    switch ( IViewSettings_GetViewMode() )
    {
      case 3:
        v3 = 3;
        goto LABEL_6;
      case 4:
        v1 = 1;
        break;
      case 6:
      case 8:
        v3 = 4;
LABEL_6:
        v1 = v3;
        break;
      default:
        return v1;
    }
  }
  return v1;
}
