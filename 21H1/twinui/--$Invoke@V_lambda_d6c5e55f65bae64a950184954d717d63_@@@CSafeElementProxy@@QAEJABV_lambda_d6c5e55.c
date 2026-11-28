/*
 * XREFs of ??$Invoke@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55f65bae64a950184954d717d63_@@@Z @ 0x103769F8
 * Callers:
 *     ?OnEntryStatusUpdated@CRunningShareSink@@UAGJABU_GUID@@HPBG@Z @ 0x103788C0 (-OnEntryStatusUpdated@CRunningShareSink@@UAGJABU_GUID@@HPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Release@CSafeElementProxy@@QAEKXZ @ 0x102B55D3 (-Release@CSafeElementProxy@@QAEKXZ.c)
 *     ??$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6c5e55f65bae64a950184954d717d63_@@PAX@Z @ 0x10376C98 (--$InvokeAsync@V_lambda_d6c5e55f65bae64a950184954d717d63_@@@CSafeElementProxy@@QAEJABV_lambda_d6.c)
 */

int __thiscall CSafeElementProxy::Invoke<_lambda_d6c5e55f65bae64a950184954d717d63_>(int this, const void *a2)
{
  signed int v3; // esi
  int v4; // eax
  HANDLE Event; // eax
  void *v6; // edi
  _DWORD v8[5]; // [esp+Ch] [ebp-3Ch] BYREF
  void **v9; // [esp+20h] [ebp-28h] BYREF
  _BYTE v10[24]; // [esp+24h] [ebp-24h] BYREF
  CSafeElementProxy *v11; // [esp+3Ch] [ebp-Ch]
  int v12; // [esp+40h] [ebp-8h]

  if ( GetCurrentThreadId() == *(_DWORD *)(this + 20) )
  {
    if ( *(_DWORD *)(this + 12) )
    {
      v9 = &CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::`vftable';
      qmemcpy(v10, a2, sizeof(v10));
      v11 = (CSafeElementProxy *)this;
      v12 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(this + 16));
      v8[2] = *(_DWORD *)(this + 12);
      v8[4] = &v9;
      v8[0] = 20;
      v8[1] = 33792;
      v8[3] = 0;
      v4 = DUserSendEvent(v8, 0);
      v9 = &CSafeElementProxy::InvokeHelper<_lambda_d6c5e55f65bae64a950184954d717d63_>::`vftable';
      v3 = v4 != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::Release(v11);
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
      v3 = CSafeElementProxy::InvokeAsync<_lambda_d6c5e55f65bae64a950184954d717d63_>(a2, Event);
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
