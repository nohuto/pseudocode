/*
 * XREFs of ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x18016C244
 * Callers:
 *     ?SetCSMState@TabletModeStateHelper@@QEAAXXZ @ 0x180042890 (-SetCSMState@TabletModeStateHelper@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x18008838C (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall SHRegGetBOOL(HKEY a1, const WCHAR *a2, const WCHAR *a3, int *a4)
{
  return SHRegGetBOOLWithREGSAM(a1, a2, a3, 0, a4);
}
