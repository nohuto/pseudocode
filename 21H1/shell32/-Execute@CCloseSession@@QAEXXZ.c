/*
 * XREFs of ?Execute@CCloseSession@@QAEXXZ @ 0x69C1C231
 * Callers:
 *     ?CDBurn_CloseSession@@YGXH@Z @ 0x69C1C1D5 (-CDBurn_CloseSession@@YGXH@Z.c)
 * Callees:
 *     ??_GCCloseSession@@QAEPAXI@Z @ 0x69C1C17F (--_GCCloseSession@@QAEPAXI@Z.c)
 */

void __thiscall CCloseSession::Execute(HICON *this)
{
  unsigned int v2; // ecx

  if ( !SHCreateThread(CCloseSession::s_CloseThreadProc, this, 5u, 0) )
  {
    if ( this )
      CCloseSession::`scalar deleting destructor'(this, v2);
  }
}
