/*
 * XREFs of ??_GCWRLExecuteCommandBase@@MAEPAXI@Z @ 0x101E52F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MAE@XZ @ 0x101E51E3 (--1CWRLExecuteCommandBase@@MAE@XZ.c)
 */

CWRLExecuteCommandBase *__thiscall CWRLExecuteCommandBase::`scalar deleting destructor'(
        CWRLExecuteCommandBase *this,
        char a2)
{
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
