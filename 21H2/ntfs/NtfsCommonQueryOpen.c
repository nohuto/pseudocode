/*
 * XREFs of NtfsCommonQueryOpen @ 0x1C010FE10
 * Callers:
 *     NtfsFilterCallbackQueryOpen @ 0x1C00D4BD0 (NtfsFilterCallbackQueryOpen.c)
 *     NtfsNetworkOpenCreate @ 0x1C010FDE0 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000CF80 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000DF80 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E010 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfMarshalTransactionForCreate @ 0x1C0106520 (TxfMarshalTransactionForCreate.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 */

char __fastcall NtfsCommonQueryOpen(_DWORD *Irp, __int64 a2, __int64 a3, int a4)
{
  char v8; // si
  int v9; // ecx
  ULONG_PTR v10; // rax
  int v11; // edi
  unsigned __int64 v13[2]; // [rsp+28h] [rbp-3C0h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-3B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-390h]
  __int64 v16[19]; // [rsp+60h] [rbp-388h] BYREF
  int v17; // [rsp+F8h] [rbp-2F0h]
  _DWORD v18[21]; // [rsp+FCh] [rbp-2ECh] BYREF
  int v19[152]; // [rsp+150h] [rbp-298h] BYREF

  v13[1] = (unsigned __int64)Irp;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v8 = 1;
  v13[0] = (unsigned __int64)v19;
  memset(v19, 0, 600);
  v9 = NtfsInitializeIrpContextInternal((__int64)Irp, 1, 0, v13);
  if ( !v9 )
    *(_WORD *)(v13[0] + 2) = 600;
  if ( v9 < 0 )
  {
    Irp[12] = v9;
    return 0;
  }
  memset(v16, 0, 0x88uLL);
  memset(v18, 0, sizeof(v18));
  v16[17] = a2;
  v17 = a4;
  v16[18] = a3;
  *(_QWORD *)&v18[5] = *((_QWORD *)Irp + 23);
  if ( (*(_DWORD *)(*(_QWORD *)&v18[5] + 16LL) & 0x2000) != 0 )
    return 0;
  KeEnterCriticalRegion();
  v10 = NtfsInitializeTopLevelIrp((__int64)v14, 0, *(__int64 *)&v19[24]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v10);
  TxfMarshalTransactionForCreate((__int64)v19, (__int64)v16);
  v11 = NtfsCommonCreate((__int64 *)v19, (PIRP)Irp, (__int64)v16);
  if ( v11 == 260 || v11 == -1073741740 )
  {
    v8 = 0;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 657670LL);
    v11 = -1073741740;
  }
  if ( *(_QWORD *)&v18[7] )
  {
    ObDereferenceObjectDeferDelete(*(PVOID *)&v18[7]);
    *(_QWORD *)&v18[7] = 0LL;
  }
  KeLeaveCriticalRegion();
  Irp[12] = v11;
  return v8;
}
