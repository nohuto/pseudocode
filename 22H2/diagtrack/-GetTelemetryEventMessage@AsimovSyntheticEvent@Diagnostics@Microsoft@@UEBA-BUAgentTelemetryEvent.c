/*
 * XREFs of ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802285F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18011128C (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x1801112C0 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x180115A18 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

GUID *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetTelemetryEventMessage(
        _BYTE *a1,
        GUID *a2,
        __int64 a3)
{
  unsigned int v3; // r13d
  char *StorageBufferType; // rax
  unsigned __int8 v6; // r15
  char v7; // si
  GUID v8; // xmm6
  __int64 v9; // r12
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // rbp
  __int64 v13; // r8
  char v14; // bl
  __int64 v15; // r8
  char *Latency; // rax
  GUID *v17; // r8
  char v18; // cl
  char v19; // dl
  GUID *result; // rax
  int v21; // [rsp+20h] [rbp-78h]
  char v22; // [rsp+A0h] [rbp+8h] BYREF
  GUID *v23; // [rsp+A8h] [rbp+10h]
  char v24; // [rsp+B0h] [rbp+18h] BYREF
  char v25; // [rsp+B8h] [rbp+20h] BYREF

  v23 = a2;
  v3 = *((_DWORD *)a1 + 144);
  v21 = *((_DWORD *)a1 + 145);
  StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a1, &v22, a3);
  v6 = a1[592];
  v7 = *StorageBufferType;
  v8 = *(GUID *)(a1 + 968);
  v9 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 40LL))(a1);
  v10 = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 32LL))(a1);
  v11 = a1[280];
  v12 = v10;
  v14 = *Microsoft::Diagnostics::IAsimovEvent::GetPersistence((__int64)a1, &v24, v13);
  Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency((__int64)a1, &v25, v15);
  v17 = v23;
  v18 = *Latency;
  LOBYTE(Latency) = v23->Data1 & 0xE0;
  BYTE1(v23->Data1) = v18;
  v19 = (unsigned __int8)Latency | v6 & 3 | (v6 >> 3) & 0xC;
  BYTE2(v17->Data1) = v14;
  *(_DWORD *)v17->Data4 = 0;
  *(_DWORD *)&v17[4].Data2 = v21;
  result = v17;
  v17[2] = v8;
  LOBYTE(v17->Data1) = v19;
  v17[3] = GUID_NULL;
  HIBYTE(v17->Data1) = v11;
  LOBYTE(v17->Data2) = 1;
  HIBYTE(v17->Data2) = v7;
  *(_QWORD *)&v17[1].Data1 = v12;
  *(_QWORD *)v17[1].Data4 = v9;
  v17[4].Data1 = v3;
  return result;
}
