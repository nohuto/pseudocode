/*
 * XREFs of sub_1804D1DA0 @ 0x1804D1DA0
 * Callers:
 *     sub_18006B2BC @ 0x18006B2BC (sub_18006B2BC.c)
 * Callees:
 *     <none>
 */

bool sub_1804D1DA0()
{
  char v0; // bl
  const WCHAR *CommandLineW; // rax
  const WCHAR *ArgsW; // rax

  v0 = 0;
  CommandLineW = GetCommandLineW();
  ArgsW = PathGetArgsW(CommandLineW);
  if ( ArgsW )
    return CompareStringOrdinal(ArgsW, -1, L"/LOADSAVEDWINDOWS", -1, 1) == 2;
  return v0;
}
