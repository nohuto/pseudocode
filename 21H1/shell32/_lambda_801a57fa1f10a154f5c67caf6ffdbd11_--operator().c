/*
 * XREFs of _lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator() @ 0x69985A5F
 * Callers:
 *     ?AllowDarkModeContextMenu@CDefView@@AAEJPAVSetDarkModeForWindows@@PAW4PreferredAppMode@@@Z @ 0x69A3C1DD (-AllowDarkModeContextMenu@CDefView@@AAEJPAVSetDarkModeForWindows@@PAW4PreferredAppMode@@@Z.c)
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 *     ?LoadAndSetFileExplorerAppMode@@YG?AW4PreferredAppMode@@_N@Z @ 0x698FC2F6 (-LoadAndSetFileExplorerAppMode@@YG-AW4PreferredAppMode@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall lambda_801a57fa1f10a154f5c67caf6ffdbd11_::operator()(int this)
{
  void *v2; // eax
  void *v3; // ecx
  void *v4; // edi
  int v6; // eax
  unsigned int v7; // [esp+0h] [ebp-8h]
  const char *v8; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  v2 = (void *)SetDarkModeForWindows::AllowDarkModeForWindow(
                 **(SetDarkModeForWindows ***)this,
                 *(HTHEME *)(*(_DWORD *)(this + 4) + 356),
                 *(_BYTE *)(*(_DWORD *)(this + 4) + 956) == 0);
  v4 = v2;
  if ( (int)v2 >= 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(this + 4) + 956) )
      SetPreferredAppMode(0);
    else
      LoadAndSetFileExplorerAppMode(v3);
    ***(_DWORD ***)(this + 8) = v6;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\defview.cpp", v2, v7, v8, savedregs);
    return v4;
  }
}
