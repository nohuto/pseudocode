/*
 * XREFs of ??_GCHostedFlow@@UAEPAXI@Z @ 0x101A3C30
 * Callers:
 *     ??_ECHostedFlow@@W7AEPAXI@Z @ 0x101548F0 (--_ECHostedFlow@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CHostedFlow@@UAE@XZ @ 0x101A3ABB (--1CHostedFlow@@UAE@XZ.c)
 */

CHostedFlow *__thiscall CHostedFlow::`scalar deleting destructor'(CHostedFlow *this, char a2)
{
  CHostedFlow::~CHostedFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
