/*
 * XREFs of ?_IsRestart@@YG_NXZ @ 0x69C6601D
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KGXXZ @ 0x6996C12D (-_CreateSavedWindows@CDesktopBrowser@@KGXXZ.c)
 * Callees:
 *     <none>
 */

char __stdcall _IsRestart()
{
  char v0; // bl
  const WCHAR *CommandLineW; // eax
  const WCHAR *ArgsW; // eax

  v0 = 0;
  CommandLineW = GetCommandLineW();
  ArgsW = PathGetArgsW(CommandLineW);
  if ( ArgsW )
    return CompareStringOrdinal(ArgsW, -1, L"/LOADSAVEDWINDOWS", -1, 1) == 2;
  return v0;
}
