/*
 * XREFs of ??_GCConnectedSearchShellService@@EAEPAXI@Z @ 0x101F7518
 * Callers:
 *     ??_ECConnectedSearchShellService@@GBE@AEPAXI@Z @ 0x101585F0 (--_ECConnectedSearchShellService@@GBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CConnectedSearchShellService@@EAE@XZ @ 0x101F5107 (--1CConnectedSearchShellService@@EAE@XZ.c)
 */

CConnectedSearchShellService *__thiscall CConnectedSearchShellService::`scalar deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
