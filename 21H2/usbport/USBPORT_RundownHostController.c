/*
 * XREFs of USBPORT_RundownHostController @ 0x1C003E668
 * Callers:
 *     USBPORT_RundownAllHostControllers @ 0x1C0022220 (USBPORT_RundownAllHostControllers.c)
 * Callees:
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x1C0009B10 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000AF54 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000D804 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x1C0033AAC (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003D1C0 (USBPORT_ReferenceAllDeviceHandles.c)
 *     RtlStringCbPrintfA @ 0x1C003D7BC (RtlStringCbPrintfA.c)
 *     USBPORT_EtwWriteHcData5 @ 0x1C003DE18 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x1C003E0EC (USBPORT_EtwWriteHcDeviceData4.c)
 */

_OWORD *__fastcall USBPORT_RundownHostController(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64, int *); // rax
  int v5; // eax
  __int16 v6; // r15
  unsigned __int16 v7; // r15
  NTSTRSAFE_PSTR v8; // r13
  __int64 v9; // rax
  _BYTE *v10; // rsi
  __int64 v11; // rdi
  char *PoolWithTag; // rax
  _BYTE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  NTSTRSAFE_PSTR v16; // r10
  __int64 v17; // r8
  void (__fastcall *v18)(_QWORD, GUID *, _QWORD, _QWORD); // rax
  int v19; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rbx
  void *v23; // rdx
  __int16 v24; // ax
  unsigned __int16 v25; // ax
  __int64 v26; // rbx
  _OWORD *result; // rax
  __int64 v28; // rax
  ULONG_PTR v29; // rax
  int v30; // [rsp+20h] [rbp-49h]
  __int64 v31; // [rsp+20h] [rbp-49h]
  int v32; // [rsp+40h] [rbp-29h]
  int v33; // [rsp+50h] [rbp-19h]
  _OWORD v34[5]; // [rsp+70h] [rbp+7h] BYREF
  int v35; // [rsp+D0h] [rbp+67h] BYREF
  int v36; // [rsp+D8h] [rbp+6Fh] BYREF
  NTSTRSAFE_PSTR pszDest; // [rsp+E0h] [rbp+77h]
  void *v38; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 64);
  v34[0] = 0LL;
  v36 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = *(__int64 (__fastcall **)(_QWORD, GUID *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v4 )
    v5 = v4(*(_QWORD *)(v1 + 1088), &GUID_IDLE_STATUS, 4LL, &v36);
  else
    v5 = 6;
  if ( v5 )
  {
    v35 = -1;
  }
  else
  {
    LOBYTE(v35) = (v36 & 8) != 0;
    BYTE1(v35) = v36 & 1;
    BYTE2(v35) = (v36 & 4) != 0;
    HIBYTE(v35) = (v36 & 2) != 0;
  }
  v38 = *(void **)(v1 + 5976);
  if ( v38 && (v6 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v7 = v6 + 2;
  }
  else
  {
    v38 = &unk_1C00457BC;
    v7 = 2;
  }
  v8 = 0LL;
  if ( !*(_BYTE *)(v1 + 2096) )
    goto LABEL_25;
  v9 = *(_QWORD *)(v1 + 1512);
  v3 = *(unsigned __int16 *)(v9 + 10);
  if ( !(_WORD)v3 )
    goto LABEL_25;
  LODWORD(v10) = v3 + 2 + *(unsigned __int16 *)(v9 + 20);
  v11 = (unsigned int)v10;
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v10, 0x70627375u);
  pszDest = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_24;
  memset(PoolWithTag, 0, (unsigned int)v10);
  v10 = pszDest;
  v8 = pszDest;
  if ( RtlStringCbPrintfA(
         pszDest,
         (unsigned int)v11,
         "%s\\%s",
         (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 8LL)),
         (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL))) < 0 )
    goto LABEL_23;
  v13 = v10;
  v14 = (unsigned int)v11;
  do
  {
    if ( !*v13 )
      break;
    ++v13;
    --v11;
  }
  while ( v11 );
  if ( v11 )
    v15 = v14 - v11;
  else
    v15 = 0LL;
  v10 = (_BYTE *)(v15 & -(__int64)(v11 != 0));
  if ( !v11 )
  {
    v10 = v8;
LABEL_23:
    ExFreePoolWithTag(v10, 0x70627375u);
    v8 = 0LL;
    LODWORD(v10) = 0;
  }
LABEL_24:
  if ( !(_DWORD)v10 )
LABEL_25:
    LODWORD(v10) = 1;
  v16 = (NTSTRSAFE_PSTR)&unk_1C00457B8;
  if ( v8 )
    v16 = v8;
  USBPORT_EtwWriteHcData5(
    a1,
    v3,
    v1 + 7136,
    (__int64)&v35,
    v30,
    (__int64)v38,
    v7,
    v1 + 7136,
    v32,
    v1 + 7132,
    v33,
    (__int64)v16,
    (int)v10);
  if ( v8 )
    ExFreePoolWithTag(v8, 0x70627375u);
  v18 = *(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v18 )
    v18(*(_QWORD *)(v1 + 1088), &GUID_HC_DEVICE_DATA, 0LL, 0LL);
  USBPORT_ReferenceAllDeviceHandles(a1, (__int64)v34, v17, 1148089682, v31, v34);
  while ( 1 )
  {
    v20 = *(_QWORD *)&v34[0];
    if ( *(_OWORD **)&v34[0] == v34 )
      break;
    if ( *(_OWORD **)(*(_QWORD *)&v34[0] + 8LL) != v34
      || (v21 = **(_QWORD **)&v34[0], *(_QWORD *)(**(_QWORD **)&v34[0] + 8LL) != *(_QWORD *)&v34[0]) )
    {
LABEL_46:
      __fastfail(3u);
    }
    *(_QWORD *)&v34[0] = **(_QWORD **)&v34[0];
    *(_QWORD *)(v21 + 8) = v34;
    v22 = *(_QWORD *)(v20 - 48);
    v23 = *(void **)(v22 + 472);
    if ( v23 && (v24 = *(_WORD *)(v22 + 464)) != 0 )
    {
      v25 = v24 + 2;
    }
    else
    {
      v23 = &unk_1C00457BC;
      v25 = 2;
    }
    USBPORT_EtwWriteHcDeviceData4(
      a1,
      v22,
      &USBPORT_ETW_EVENT_DEVICE_INFORMATION,
      0LL,
      v22 + 132,
      18,
      v22 + 248,
      32,
      v22 + 16,
      4,
      (__int64)v23,
      v25);
    USBPORT_DereferenceDeviceHandle(a1, (struct _KEVENT *)v22, (__int64)v34, 0x446E7552u, 1);
  }
  USBPORT_ReferenceAllEndpoints(a1, v19, v34);
  while ( 1 )
  {
    v26 = *(_QWORD *)&v34[0];
    result = v34;
    if ( *(_OWORD **)&v34[0] == v34 )
      return result;
    if ( *(_OWORD **)(*(_QWORD *)&v34[0] + 8LL) != v34 )
      goto LABEL_46;
    v28 = **(_QWORD **)&v34[0];
    if ( *(_QWORD *)(**(_QWORD **)&v34[0] + 8LL) != *(_QWORD *)&v34[0] )
      goto LABEL_46;
    *(_QWORD *)&v34[0] = **(_QWORD **)&v34[0];
    *(_QWORD *)(v28 + 8) = v34;
    v29 = USBPORT_EndpointFromHandle(v26 - 56);
    USBPORT_EtwWriteHcDeviceEndpoint(a1, *(_QWORD *)(v29 + 620), v29, &USBPORT_ETW_EVENT_ENDPOINT_INFORMATION);
    USBPORT_DereferenceEndpoint(a1, v26 - 56);
  }
}
