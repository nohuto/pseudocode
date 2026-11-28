/*
 * XREFs of TcpSetSendNblOobInfo @ 0x1C00657E8
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0065244 (TcpTcbKeepAliveSend.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002C198 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSReferenceQoSFlow @ 0x1C0148254 (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpSetSendNblOobInfo(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rbx
  _QWORD *v7; // rcx

  a2[26] = *(unsigned int *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 760);
  v5 = 0LL;
  if ( v3 )
  {
    v6 = v3 + 640;
    if ( *(_QWORD *)(v6 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v6);
      v7 = *(_QWORD **)(v6 + 24);
      if ( v7 && (*(_DWORD *)(v6 + 16) & 0x20) == 0 )
      {
        if ( v7[1] )
          v7 += 2;
        v5 = *v7;
        if ( (int)EQoSReferenceQoSFlow(*v7) < 0 )
          v5 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
    }
  }
  a2[21] = v5;
  if ( *(_QWORD *)(a1 + 992) )
  {
    if ( (unsigned __int8)NetioNrtIsPktTaggingEnabled() )
      a2[35] = *(_QWORD *)(*(_QWORD *)(a1 + 992) + 88LL);
  }
}
