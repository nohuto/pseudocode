/*
 * XREFs of ??$Invoke@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@Z @ 0x10376928
 * Callers:
 *     ?OnEntryAdded@CRunningShareSink@@UAGJPBURUNNING_SHARE_INFO@@H@Z @ 0x103784B0 (-OnEntryAdded@CRunningShareSink@@UAGJPBURUNNING_SHARE_INFO@@H@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@PAX@Z @ 0x10376BD3 (--$InvokeAsync@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAEJABV_lambda_22.c)
 *     ??0?$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAE@ABV_lambda_22ec34dac0c56b0bb92f175d6723627a_@@PAV1@PAX@Z @ 0x10377200 (--0-$InvokeHelper@V_lambda_22ec34dac0c56b0bb92f175d6723627a_@@@CSafeElementProxy@@QAE@ABV_lambda.c)
 */

int __thiscall CSafeElementProxy::Invoke<_lambda_22ec34dac0c56b0bb92f175d6723627a_>(_DWORD *this, int a2)
{
  signed int v3; // esi
  int v4; // ecx
  HANDLE Event; // eax
  void *v6; // edi
  CSafeElementProxy *v8; // [esp+14h] [ebp-1Ch]
  _DWORD v9[5]; // [esp+1Ch] [ebp-14h] BYREF

  if ( GetCurrentThreadId() == this[5] )
  {
    if ( this[3] )
    {
      CSafeElementProxy::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>::InvokeHelper<_lambda_22ec34dac0c56b0bb92f175d6723627a_>(
        a2,
        this,
        0);
      v9[2] = this[3];
      v9[4] = v4;
      v9[0] = 20;
      v9[1] = 33792;
      v9[3] = 0;
      v3 = DUserSendEvent(v9, 0) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::Release(v8);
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
      v3 = CSafeElementProxy::InvokeAsync<_lambda_22ec34dac0c56b0bb92f175d6723627a_>(a2, Event);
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
