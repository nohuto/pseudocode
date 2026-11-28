/*
 * XREFs of ?SendSQMData@CProperTreeModuleInner@@QAEXK@Z @ 0x698D9DC5
 * Callers:
 *     ?SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z @ 0x698D9D6F (-SendPerfSQMNavPaneAction@@YGJPAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CProperTreeModuleInner::SendSQMData(CProperTreeModuleInner *this, unsigned int a2)
{
  _DWORD v2[4]; // [esp+0h] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 40) )
  {
    v2[1] = a2;
    v2[0] = 1;
    v2[3] = 1;
    v2[2] = 1;
    WinSqmAddToStream(0, 3482, 2, v2);
  }
}
