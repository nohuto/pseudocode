/*
 * XREFs of ??_ECSessionManagerEventHandler@@UAEPAXI@Z @ 0x103C7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSessionManagerEventHandler@@UAE@XZ @ 0x103C7BCE (--1CSessionManagerEventHandler@@UAE@XZ.c)
 */

CSessionManagerEventHandler *__thiscall CSessionManagerEventHandler::`vector deleting destructor'(
        CSessionManagerEventHandler *this,
        char a2)
{
  CSessionManagerEventHandler::~CSessionManagerEventHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
