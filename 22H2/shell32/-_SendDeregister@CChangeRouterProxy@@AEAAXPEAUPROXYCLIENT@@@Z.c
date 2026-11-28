/*
 * XREFs of ?_SendDeregister@CChangeRouterProxy@@AEAAXPEAUPROXYCLIENT@@@Z @ 0x180074F18
 * Callers:
 *     ?DeregisterID@CChangeRouterProxy@@QEAAHK@Z @ 0x180074E8C (-DeregisterID@CChangeRouterProxy@@QEAAHK@Z.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z @ 0x18029FE78 (-DeregisterWindow@CChangeRouterProxy@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180074D30 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 */

void __fastcall CChangeRouterProxy::_SendDeregister(HWND *this, struct PROXYCLIENT *a2)
{
  WPARAM dwData; // rdi
  DWORD v5; // eax
  DWORD CurrentProcessId; // eax

  dwData = *((unsigned int *)a2 + 5);
  if ( *(_DWORD *)a2 == 1 )
    goto LABEL_6;
  *(_DWORD *)a2 = 3;
  if ( (*((_DWORD *)this + 1))-- == 1 )
  {
    CurrentProcessId = GetCurrentProcessId();
    SendMessageW(this[3], 0x402u, dwData, CurrentProcessId);
    goto LABEL_6;
  }
  v5 = GetCurrentProcessId();
  if ( !SendMessageCallbackW(this[3], 0x402u, (unsigned int)dwData, v5, CChangeRouterProxy::s_MessageCallback, dwData) )
LABEL_6:
    CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)this, dwData);
}
