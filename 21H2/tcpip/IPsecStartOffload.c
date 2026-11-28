/*
 * XREFs of IPsecStartOffload @ 0x1C0182798
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C023C96C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001C2E8 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C023D458 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C023E4AC (IPSecRefOffloadParams.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C024DDE4 (IPSecAllocateAndQueueWorkItem.c)
 */

__int64 __fastcall IPsecStartOffload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rbx
  _OWORD *v8; // rdx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  _OWORD *v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = a2;
  v12 = a1;
  v14 = 0LL;
  IPSecRefOffloadParams(18LL, a1);
  IPSecRefOffloadParams(18LL, a2);
  v7 = WfpPoolAllocNonPaged(0x28uLL, 0x436F7449u, &v14);
  if ( v7 )
    goto LABEL_6;
  v8 = v14;
  *v14 = 0LL;
  v8[1] = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_QWORD *)v8 + 1) = a2;
  *(_QWORD *)v8 = a1;
  v9 = *(_DWORD *)(a3 + 112);
  *((_DWORD *)v8 + 4) = v9;
  if ( v9 == 4 )
    *((_DWORD *)v8 + 5) = *(_DWORD *)(a3 + 116);
  else
    *(_OWORD *)((char *)v8 + 24) = *(_OWORD *)(a3 + 116);
  result = IPSecAllocateAndQueueWorkItem(IPsecStartOffloadWorker);
  v7 = result;
  if ( result )
  {
LABEL_6:
    IPSecDeRefSa(v6, &v12);
    IPSecDeRefSa(v11, &v13);
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPsecStartOffload");
    return v7;
  }
  return result;
}
