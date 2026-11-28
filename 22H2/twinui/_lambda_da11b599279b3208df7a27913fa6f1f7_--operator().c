/*
 * XREFs of _lambda_da11b599279b3208df7a27913fa6f1f7_::operator() @ 0x180179FF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___::Run @ 0x1801801D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da11b599279b3208df7a27913fa6f1f7___--Run.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall lambda_da11b599279b3208df7a27913fa6f1f7_::operator()(__int64 a1)
{
  char v2; // si
  __int64 *j; // rbx
  __int64 v4; // rcx
  __int64 **v5; // rax
  __int64 *v6; // rcx
  __int64 *i; // rax
  char v8; // al
  int v9; // eax
  const unsigned __int16 *v10; // r9
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-10h]

  v2 = 0;
  j = **(__int64 ***)(*(_QWORD *)a1 + 304LL);
  while ( j != *(__int64 **)(*(_QWORD *)a1 + 304LL) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v11, j + 5);
    v4 = v11;
    if ( *(_QWORD *)v11 == *(_QWORD *)(a1 + 8) )
    {
      v2 = 1;
      v8 = *(_BYTE *)(a1 + 17);
      if ( *(_BYTE *)(a1 + 16) )
      {
        *(_DWORD *)(v11 + 56) &= ~0x20u;
        v9 = v8 != 0 ? 0x20 : 0;
      }
      else
      {
        *(_DWORD *)(v11 + 56) &= ~8u;
        v9 = v8 != 0 ? 8 : 0;
      }
      *(_DWORD *)(v4 + 56) |= v9;
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      break;
    }
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    if ( !*((_BYTE *)j + 25) )
    {
      v5 = (__int64 **)j[2];
      if ( *((_BYTE *)v5 + 25) )
      {
        for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
          j = i;
        j = i;
      }
      else
      {
        v6 = *v5;
        for ( j = (__int64 *)j[2]; !*((_BYTE *)v6 + 25); v6 = (__int64 *)*v6 )
          j = v6;
      }
    }
  }
  v10 = L"hWnd found";
  if ( !v2 )
    v10 = L"hWnd not found";
  GameDVRTraceProvider::BroadcastDVRComponent_SetMicrophoneCaptureState(
    *(void **)(a1 + 8),
    *(_BYTE *)(a1 + 16),
    *(_BYTE *)(a1 + 17),
    v10);
}
