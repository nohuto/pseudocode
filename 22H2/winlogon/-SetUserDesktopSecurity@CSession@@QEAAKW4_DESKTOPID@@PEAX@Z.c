/*
 * XREFs of ?SetUserDesktopSecurity@CSession@@QEAAKW4_DESKTOPID@@PEAX@Z @ 0x140034E5C
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119A0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z @ 0x140082E00 (-CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z.c)
 * Callees:
 *     SetUserDesktopSecurity @ 0x140034E94 (SetUserDesktopSecurity.c)
 */

__int64 __fastcall CSession::SetUserDesktopSecurity(__int64 a1, int a2)
{
  int v2; // edx
  void *v3; // rcx

  v2 = a2 - 1;
  if ( !v2 )
  {
    v3 = *(void **)(a1 + 136);
    return SetUserDesktopSecurity(v3);
  }
  if ( v2 == 1 )
  {
    v3 = *(void **)(a1 + 120);
    return SetUserDesktopSecurity(v3);
  }
  return 87LL;
}
