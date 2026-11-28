/*
 * XREFs of ??_GCAppInstanceView@@UAEPAXI@Z @ 0x10302CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstanceView@@UAE@XZ @ 0x10308193 (--1CAppInstanceView@@UAE@XZ.c)
 */

CAppInstanceView *__thiscall CAppInstanceView::`scalar deleting destructor'(CAppInstanceView *this, char a2)
{
  CAppInstanceView::~CAppInstanceView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
