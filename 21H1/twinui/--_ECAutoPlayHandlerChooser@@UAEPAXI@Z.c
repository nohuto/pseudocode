/*
 * XREFs of ??_ECAutoPlayHandlerChooser@@UAEPAXI@Z @ 0x101CA4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayHandlerChooser@@UAE@XZ @ 0x101CA3BB (--1CAutoPlayHandlerChooser@@UAE@XZ.c)
 */

CAutoPlayHandlerChooser *__thiscall CAutoPlayHandlerChooser::`vector deleting destructor'(
        CAutoPlayHandlerChooser *this,
        char a2)
{
  CAutoPlayHandlerChooser::~CAutoPlayHandlerChooser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
