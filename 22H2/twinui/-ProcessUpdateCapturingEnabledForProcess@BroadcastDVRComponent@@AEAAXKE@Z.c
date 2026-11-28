/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AEAAXKE@Z @ 0x18017F81C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___::Run @ 0x1801800D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        int a2,
        char a3)
{
  __int64 *v6; // rbx
  HWND *v7; // rdi
  __int64 **v8; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  HWND *v11; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]
  DWORD dwProcessId; // [rsp+60h] [rbp+8h] BYREF

  v6 = (__int64 *)**((_QWORD **)this + 38);
  while ( v6 != *((__int64 **)this + 38) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v11, v6 + 5);
    dwProcessId = 0;
    v7 = v11;
    GetWindowThreadProcessId(*v11, &dwProcessId);
    if ( a2 == dwProcessId )
    {
      *((_DWORD *)v7 + 14) &= ~0x80u;
      *((_DWORD *)v7 + 14) |= a3 != 0 ? 0x80 : 0;
    }
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v8 = (__int64 **)v6[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        v6 = (__int64 *)v6[2];
        for ( j = *v8; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v6 = j;
      }
    }
  }
}
