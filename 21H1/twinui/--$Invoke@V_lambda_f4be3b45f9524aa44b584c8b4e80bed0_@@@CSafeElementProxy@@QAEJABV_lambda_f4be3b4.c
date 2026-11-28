/*
 * XREFs of ??$Invoke@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@Z @ 0x10376AEA
 * Callers:
 *     ?OnEntryRemoved@CRunningShareSink@@UAGJABU_GUID@@@Z @ 0x10378690 (-OnEntryRemoved@CRunningShareSink@@UAGJABU_GUID@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAX@Z @ 0x10376D5D (--$InvokeAsync@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAEJABV_lambda_f4.c)
 *     ??0?$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAE@ABV_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@PAV1@PAX@Z @ 0x10377263 (--0-$InvokeHelper@V_lambda_f4be3b45f9524aa44b584c8b4e80bed0_@@@CSafeElementProxy@@QAE@ABV_lambda.c)
 */

int __thiscall CSafeElementProxy::Invoke<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(_DWORD *this, int a2)
{
  signed int v3; // esi
  int v4; // eax
  HANDLE Event; // eax
  void *v6; // edi
  _DWORD v8[5]; // [esp+Ch] [ebp-38h] BYREF
  int v9; // [esp+20h] [ebp-24h]
  _DWORD v10[7]; // [esp+24h] [ebp-20h] BYREF

  v9 = a2;
  if ( GetCurrentThreadId() == this[5] )
  {
    if ( this[3] )
    {
      CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(
        a2,
        this,
        0);
      v8[2] = this[3];
      v8[4] = v10;
      v8[0] = 20;
      v8[1] = 33792;
      v8[3] = 0;
      v4 = DUserSendEvent(v8, 0);
      v10[0] = &CSafeElementProxy::InvokeHelper<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>::`vftable';
      v3 = v4 != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::Release((CSafeElementProxy *)v10[5]);
    }
    else
    {
      return -2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0, 0, 1u, 0x1F0003u);
    v6 = Event;
    if ( Event )
    {
      v3 = CSafeElementProxy::InvokeAsync<_lambda_f4be3b45f9524aa44b584c8b4e80bed0_>(v9, Event);
      if ( v3 >= 0 )
        v3 = WaitForSingleObject(v6, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v6);
    }
    else
    {
      return -2147024882;
    }
  }
  return v3;
}
