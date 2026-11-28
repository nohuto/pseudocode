/*
 * XREFs of ?_OnCoFreeUnusedLibraries@CChangeNotify@@AEAAXXZ @ 0x1800D3570
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CChangeNotify::_OnCoFreeUnusedLibraries(HWND *this)
{
  KillTimer(this[3], 3uLL);
  CoFreeUnusedLibraries();
  RtlFlushHeaps();
  *((_BYTE *)this + 104) = 0;
}
