/*
 * XREFs of ??_EFlowUIBase@@UAEPAXI@Z @ 0x1037D1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1FlowUIBase@@UAE@XZ @ 0x1037CFAA (--1FlowUIBase@@UAE@XZ.c)
 */

FlowUIBase *__thiscall FlowUIBase::`vector deleting destructor'(FlowUIBase *this, char a2)
{
  FlowUIBase::~FlowUIBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
