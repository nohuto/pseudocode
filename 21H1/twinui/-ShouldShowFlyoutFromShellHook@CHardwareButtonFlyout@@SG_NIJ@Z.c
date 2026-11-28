/*
 * XREFs of ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SG_NIJ@Z @ 0x103C1A81
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z @ 0x103B7190 (-OnShellHookMessage@CAudioFlyoutController@@UAGJIJ@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z @ 0x103C1180 (-OnMessage@CDUINativeHwndHost@@UAEJIIJPAJ@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(int a1, unsigned int a2)
{
  char v2; // bl
  unsigned int v3; // edx

  v2 = 0;
  if ( a1 == 12 )
  {
    v3 = HIWORD(a2) & 0xFFF;
    if ( v3 >= 8 && (v3 <= 0xE || v3 - 46 <= 6) )
      return 1;
  }
  else if ( a1 == 50 || a1 == 55 )
  {
    return 1;
  }
  return v2;
}
