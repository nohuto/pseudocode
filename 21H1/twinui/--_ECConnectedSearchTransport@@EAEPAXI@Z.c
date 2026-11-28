/*
 * XREFs of ??_ECConnectedSearchTransport@@EAEPAXI@Z @ 0x10207F10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectedSearchTransport@@EAE@XZ @ 0x10207E6C (--1CConnectedSearchTransport@@EAE@XZ.c)
 */

CConnectedSearchTransport *__thiscall CConnectedSearchTransport::`vector deleting destructor'(
        CConnectedSearchTransport *this,
        char a2)
{
  CConnectedSearchTransport::~CConnectedSearchTransport(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
