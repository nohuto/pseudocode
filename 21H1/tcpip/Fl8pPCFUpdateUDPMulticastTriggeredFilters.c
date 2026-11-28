/*
 * XREFs of Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x1C019DCA4
 * Callers:
 *     Fl8pPCFSerializedControlUnderLock @ 0x1C019D588 (Fl8pPCFSerializedControlUnderLock.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     FlpLookupGroup @ 0x1C0081B8C (FlpLookupGroup.c)
 *     Fl8pPCFSetUDPFilter @ 0x1C019D950 (Fl8pPCFSetUDPFilter.c)
 *     FlpPCFClearFilter @ 0x1C01A1160 (FlpPCFClearFilter.c)
 */

void __fastcall Fl8pPCFUpdateUDPMulticastTriggeredFilters(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r14
  __int64 v3; // r15
  unsigned __int16 v4; // bp
  __int16 v6; // r13
  unsigned __int16 v7; // di
  bool *v8; // rbx
  int *v9; // rbx
  __int64 v10; // rdi
  int v11; // eax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 864);
  LOBYTE(v3) = 0;
  v4 = *(_WORD *)(a1 + 862);
  NewIrql = 0;
  v6 = *(_WORD *)(v1 + 92);
  v7 = 2;
  if ( v6 != 2 )
    v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 40), &NewIrql);
  if ( v7 < v4 )
  {
    v8 = (bool *)(16LL * v7 + v2 + 14);
    v3 = (unsigned __int16)(v4 - v7);
    do
    {
      *v8 = FlpLookupGroup(a1 + 232, v8 - 10, 6u) != 0LL;
      v8 += 16;
      --v3;
    }
    while ( v3 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v7 < v4 )
  {
    v9 = (int *)(v2 + 16LL * v7);
    v10 = (unsigned __int16)(v4 - v7);
    do
    {
      v11 = *v9;
      if ( *((_BYTE *)v9 + 14) == (_BYTE)v3 )
      {
        if ( v11 )
          FlpPCFClearFilter(a1, v9, 0LL);
      }
      else if ( !v11 )
      {
        Fl8pPCFSetUDPFilter(a1, 0, v6, *((_WORD *)v9 + 5), *((unsigned __int16 *)v9 + 6), v9);
      }
      v9 += 4;
      --v10;
    }
    while ( v10 );
  }
}
