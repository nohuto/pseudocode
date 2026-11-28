/*
 * XREFs of ?_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z @ 0x69946C5A
 * Callers:
 *     ?DeregisterID@CChangeRouterProxy@@QAEHK@Z @ 0x69946C21 (-DeregisterID@CChangeRouterProxy@@QAEHK@Z.c)
 *     ?DeregisterWindow@CChangeRouterProxy@@QAEXPAUHWND__@@@Z @ 0x69AB33EF (-DeregisterWindow@CChangeRouterProxy@@QAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 */

void __thiscall CChangeRouterProxy::_SendDeregister(HWND *this, struct PROXYCLIENT *a2)
{
  unsigned int v3; // edi
  bool v4; // zf
  DWORD v5; // eax
  DWORD CurrentProcessId; // eax
  LPARAM v7; // [esp-8h] [ebp-10h]
  _BYTE _0[12]; // [esp+0h] [ebp-8h]

  v3 = *((_DWORD *)a2 + 3);
  if ( *(_DWORD *)a2 == 1 )
    goto LABEL_6;
  *(_DWORD *)a2 = 3;
  v4 = this[1] == (HWND)1;
  this[1] = (HWND)((char *)this[1] - 1);
  if ( v4 )
  {
    CurrentProcessId = GetCurrentProcessId();
    SendMessageW(this[4], 0x402u, __PAIR64__(CurrentProcessId, v3), *(LPARAM *)_0);
    goto LABEL_6;
  }
  v5 = GetCurrentProcessId();
  HIDWORD(v7) = v3;
  LODWORD(v7) = CChangeRouterProxy::s_MessageCallback;
  if ( !SendMessageCallbackW(this[4], 0x402u, __PAIR64__(v5, v3), v7, *(SENDASYNCPROC *)_0, *(ULONG_PTR *)&_0[4]) )
LABEL_6:
    CChangeRouterProxy::_DeregisterCallback((CChangeRouterProxy *)this, v3, (int)this);
}
