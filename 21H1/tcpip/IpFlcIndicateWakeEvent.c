/*
 * XREFs of IpFlcIndicateWakeEvent @ 0x1C0150050
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNlClient @ 0x1C0021470 (IppDereferenceNlClient.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     RoReferenceEx @ 0x1C0071360 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C015382C (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppHandleWolContextEviction @ 0x1C0165CB0 (IppHandleWolContextEviction.c)
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v9; // rdi
  char v10; // cl
  __int16 v11; // ax
  _QWORD *i; // rsi
  __int64 v13; // rax
  KIRQL NewIrql; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+51h] [rbp-1Fh] BYREF
  _BYTE v16[6]; // [rsp+52h] [rbp-1Eh] BYREF
  __int128 v17; // [rsp+58h] [rbp-18h] BYREF

  v6 = *(_QWORD *)(a1 + 120);
  NewIrql = 0;
  v16[0] = 0;
  v15 = 0;
  v17 = 0LL;
  v9 = *(_QWORD *)(v6 + 64);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x170 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              *(_DWORD *)(v9 + 24),
              (_DWORD)a3,
              a5 + 48,
              a5 + 16,
              a5 + 32,
              a5 + 52,
              a5 + 54,
              (__int64)v16,
              (__int64)&v15);
            v10 = v16[0] & 1 | *(_BYTE *)(a5 + 12) & 0xFC | (2 * (v15 & 1));
            *(_BYTE *)(a5 + 12) = v10;
            if ( (v10 & 1) != 0 )
            {
              v11 = 2;
              if ( (char *)v9 != Ipv4Global )
                v11 = 23;
              *(_WORD *)(a5 + 14) = v11;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  RtlAcquireReadLock((volatile signed __int32 *)(v9 + 448), &NewIrql);
  for ( i = *(_QWORD **)(v9 + 464); i != (_QWORD *)(v9 + 464); i = (_QWORD *)*i )
  {
    v13 = i[3];
    if ( *(_QWORD *)(v13 + 120)
      && RoReferenceEx((volatile signed __int32 *)(*(i - 2)
                                                 + 532LL
                                                 + ((unsigned __int64)*(unsigned __int16 *)(v13 + 4) << 6))) )
    {
      *(_QWORD *)&v17 = i[2];
      *((_QWORD *)&v17 + 1) = a1;
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 456));
      KeLowerIrql(NewIrql);
      (*(void (__fastcall **)(__int128 *, _QWORD, unsigned int *, _QWORD, __int64, unsigned int))(i[3] + 120LL))(
        &v17,
        a2,
        a3,
        a4,
        a5,
        a6);
      RtlAcquireReadLock((volatile signed __int32 *)(v9 + 448), &NewIrql);
      IppDereferenceNlClient(i - 2);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 456));
  KeLowerIrql(NewIrql);
}
