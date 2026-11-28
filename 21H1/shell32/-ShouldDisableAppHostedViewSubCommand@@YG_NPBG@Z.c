/*
 * XREFs of ?ShouldDisableAppHostedViewSubCommand@@YG_NPBG@Z @ 0x69BB55DB
 * Callers:
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall ShouldDisableAppHostedViewSubCommand(const unsigned __int16 *this)
{
  int v2; // edx
  int v3; // eax
  _DWORD v5[3]; // [esp+8h] [ebp-10h]

  v5[0] = L"Windows.menubar";
  v5[1] = L"Windows.previewpane";
  v2 = 0;
  v5[2] = L"Windows.readingpane";
  while ( 1 )
  {
    v3 = wcscmp((const unsigned __int16 *)v5[v2], this);
    if ( v3 )
      v3 = v3 < 0 ? -1 : 1;
    if ( !v3 )
      break;
    if ( (unsigned int)++v2 >= 3 )
      return 0;
  }
  return 1;
}
