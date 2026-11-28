/*
 * XREFs of ?_GetSqmIdForViewModeAndIconSize@@YG?AW4EXPLORER_COMMAND_SQM_ID@@W4FOLDERVIEWMODE@@H@Z @ 0x69A4D378
 * Callers:
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z @ 0x69A51E3A (-_SwitchToViewModeAndIconSize@CDefView@@AAEXW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetSqmIdForViewModeAndIconSize(int a1, int a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  v2 = a1 - 3;
  if ( !v2 )
    return 40964;
  v3 = v2 - 1;
  if ( !v3 )
    return 40965;
  v4 = v3 - 2;
  if ( !v4 )
    return 40966;
  if ( v4 == 2 )
    return 40967;
  switch ( a2 )
  {
    case 16:
      return 40963;
    case 48:
      return 40962;
    case 96:
      return 40961;
    case 256:
      return 40960;
  }
  return 0;
}
