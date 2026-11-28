/*
 * XREFs of IppCreateNeighbor @ 0x1C007F950
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C007F1A4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAF94 (McTemplateK0z_EtwWriteTransfer.c)
 */

char *__fastcall IppCreateNeighbor(_QWORD *a1)
{
  __int64 v2; // rsi
  char *v3; // rax
  __int64 v4; // r8
  char *v5; // rbx

  v2 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  v3 = (char *)FsbAllocateAtDpcLevel(*(_QWORD *)(a1[15] + 56LL));
  v5 = v3;
  if ( v3 )
  {
    memset(v3, 0, v2 + 168);
    *(_DWORD *)v5 = 1701736521;
    *((_QWORD *)v5 + 1) = a1;
    *(_OWORD *)(v5 + 72) = 0LL;
    *((_QWORD *)v5 + 11) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v5 + 72, 0LL, 0LL);
    *((_DWORD *)v5 + 16) = 7;
    *((_QWORD *)v5 + 16) = v5 + 120;
    *((_QWORD *)v5 + 15) = v5 + 120;
  }
  else if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, L"neighbor (IPNG)");
  }
  return v5;
}
