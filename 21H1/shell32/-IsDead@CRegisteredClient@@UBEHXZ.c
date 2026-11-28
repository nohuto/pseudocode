/*
 * XREFs of ?IsDead@CRegisteredClient@@UBEHXZ @ 0x6993C1D0
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x6993C16E (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCRegisteredClient@@.c)
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CRegisteredClient::IsDead(CRegisteredClient *this)
{
  int v1; // esi

  v1 = 0;
  if ( *((_DWORD *)this + 6) || !IsWindow(*((HWND *)this + 3)) )
    return 1;
  return v1;
}
