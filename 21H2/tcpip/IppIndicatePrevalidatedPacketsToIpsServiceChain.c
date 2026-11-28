/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0170B5C
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0036770 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0041318 (NetioAdvanceNetBuffer.c)
 *     IppFlcReceivePacketsCore @ 0x1C004F1B0 (IppFlcReceivePacketsCore.c)
 *     IppRssCountActivity @ 0x1C016AB88 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0170864 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, struct _NET_BUFFER_LIST *a2)
{
  __int64 v2; // r15
  __int64 v3; // r12
  struct _NET_BUFFER_LIST *Alignment; // rdi
  KIRQL v6; // si
  __int64 v7; // rbx
  ULONG CurrentProcessorNumber; // eax
  __int64 v9; // r13
  _QWORD *v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int8 CurrentIrql; // [rsp+38h] [rbp-50h]
  struct _NET_BUFFER_LIST *v15; // [rsp+98h] [rbp+10h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+20h]

  v15 = a2;
  ProcNumber = 0;
  v2 = 0LL;
  v3 = 0LL;
  Alignment = a2;
  CurrentIrql = KeGetCurrentIrql();
  v6 = CurrentIrql;
  if ( CurrentIrql < 2u )
    v6 = KfRaiseIrql(2u);
  v17 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v17 + 40LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * CurrentProcessorNumber);
  v10 = (_QWORD *)(*(_QWORD *)(v7 + 20320) + 192LL * CurrentProcessorNumber);
  if ( Alignment )
  {
    v11 = v17;
    do
    {
      if ( ((__int64)Alignment->NetBufferListInfo[9] & 0xFFFF00) != 0 )
        IppRssCountActivity(
          (char)Alignment->NetBufferListInfo[8],
          (int)Alignment->NetBufferListInfo[16],
          &ProcNumber.Group);
      Alignment->Scratch = 0LL;
      NetioAdvanceNetBuffer(Alignment->FirstNetBuffer, *(unsigned __int8 *)(*(_QWORD *)(v11 + 48) + 8LL));
      ++v3;
      v12 = *(unsigned int *)(Alignment->Link.Region + 24);
      v13 = (unsigned __int64)Alignment;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      v2 += v12;
    }
    while ( Alignment );
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(v9 + 48) += v3;
  *(_QWORD *)(v9 + 56) += v2;
  *v10 += v3;
  v10[1] += v2;
  IppIndicatePacketsToIpsServiceChain(a1, &v15, v13, 0LL, 1);
  if ( CurrentIrql < 2u )
    KeLowerIrql(v6);
  if ( v15 )
    IppFlcReceivePacketsCore(a1, v15, CurrentIrql >= 2u, 1);
}
