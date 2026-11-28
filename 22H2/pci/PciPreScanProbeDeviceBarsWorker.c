/*
 * XREFs of PciPreScanProbeDeviceBarsWorker @ 0x1C000C270
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C00435E4 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     PciPreScanDisconnectDevice @ 0x1C0005F18 (PciPreScanDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDDdD @ 0x1C0006100 (WPP_RECORDER_SF_DDDdD.c)
 *     PciReadConfigRaw @ 0x1C0008800 (PciReadConfigRaw.c)
 *     PciCfgAccessLog @ 0x1C000A350 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x1C000AA80 (PciCfgCaptureDataBufferForLog.c)
 *     PciFindCfgAccessLog @ 0x1C000AAD0 (PciFindCfgAccessLog.c)
 *     PciWriteConfigRaw @ 0x1C000E960 (PciWriteConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0012340 (memset.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned __int8 *v5; // r12
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // r14
  unsigned int v8; // r8d
  __int64 v9; // r15
  unsigned int v10; // edx
  ULONG_PTR v11; // rsi
  unsigned int v12; // ebp
  __int64 v13; // r10
  __int64 v14; // r10
  int v15; // esi
  unsigned int v16; // ebx
  unsigned int v17; // ebp
  __int64 v18; // rcx
  __int64 v19; // r14
  int v20; // r15d
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h]
  __int64 v26; // [rsp+30h] [rbp-78h]
  int v27; // [rsp+54h] [rbp-54h] BYREF
  __int64 v28; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v29[18]; // [rsp+60h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int16 v31; // [rsp+B8h] [rbp+10h] BYREF
  int v32; // [rsp+C0h] [rbp+18h] BYREF
  int v33; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v31 = 0;
  PciPreScanDisconnectDevice(
    *(_QWORD *)(a2 + 24),
    *(_BYTE *)(a2 + 41),
    v3,
    v2,
    *(_BYTE *)(a2 + 40),
    &v31,
    *(_QWORD *)(a2 + 48));
  v5 = *(unsigned __int8 **)(a2 + 8);
  v6 = *(unsigned int *)(a2 + 36);
  v7 = *(unsigned int *)(a2 + 32);
  v8 = *(_DWORD *)(a2 + 36);
  v9 = *(_QWORD *)(a2 + 24);
  v10 = *(_DWORD *)(a2 + 32);
  v11 = *(unsigned int *)(a2 + 20);
  v12 = 4 * *(_DWORD *)(a2 + 16);
  BugCheckParameter4 = *(_DWORD *)(a2 + 20);
  v28 = *(_QWORD *)a2;
  PciReadConfigRaw(v9, v10, v8, v5, BugCheckParameter4, v12);
  memset((void *)v28, 255, v12);
  v32 = v6 & 0x1F;
  v27 = (unsigned __int16)((unsigned int)v7 >> 8);
  PciFindCfgAccessLog(v27, v7, v6 & 0x1F, (unsigned __int8)v6 >> 5);
  v33 = PciCfgCaptureDataBufferForLog((unsigned __int8 *)v28, v12);
  v29[0] = -1;
  v29[1] = 0;
  PciCfgAccessLog(v13, 2, v11, v12, &v33, retaddr, v29);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, unsigned int))(v9 + 40))(
         *(_QWORD *)(v9 + 8),
         (unsigned int)v7,
         (unsigned int)v6,
         v28,
         v11,
         v12) != v12
    || (PciReadConfigRaw(v9, v7, v6, (unsigned __int8 *)v28, v11, v12),
        PciFindCfgAccessLog(v27, v7, v32, (unsigned __int8)v6 >> 5),
        v27 = PciCfgCaptureDataBufferForLog(v5, v12),
        v28 = 0xFFFFFFFFLL,
        PciCfgAccessLog(v14, 2, v11, v12, &v27, retaddr, (unsigned int *)&v28),
        (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(v9 + 40))(
          *(_QWORD *)(v9 + 8),
          (unsigned int)v7,
          (unsigned int)v6,
          v5,
          v11,
          v12) != v12) )
  {
    KeBugCheckEx(0xC0u, v7, v6, v11, 0LL);
  }
  v15 = v31;
  v16 = *(_DWORD *)(a2 + 36);
  v17 = *(_DWORD *)(a2 + 32);
  v18 = *(_QWORD *)(a2 + 24);
  v19 = *(_QWORD *)(a2 + 48);
  v20 = *(unsigned __int8 *)(a2 + 40);
  LOWORD(v32) = v31;
  PciWriteConfigRaw(v18, v17, v16, &v32);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LODWORD(v26) = v16 & 0x1F;
    LODWORD(v25) = v17;
    WPP_RECORDER_SF_DDDdD(v19, v21, (unsigned __int8)v16 >> 5, v22, 4, v25, v26, (unsigned __int8)v16 >> 5, v20, v15);
  }
  return 0LL;
}
