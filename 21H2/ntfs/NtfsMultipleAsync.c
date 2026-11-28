/*
 * XREFs of NtfsMultipleAsync @ 0x1C0021C80
 * Callers:
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreProcessIo @ 0x1C0021EB0 (NtfsPreProcessIo.c)
 */

__int64 __fastcall NtfsMultipleAsync(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int a5, __int64 a6)
{
  char v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64, __int64, int *); // rax
  unsigned int v13; // edi
  __int64 result; // rax
  __int64 v15; // r8
  PVOID Context; // r9
  __int64 v17; // rcx
  char v18; // si
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  unsigned __int32 v22; // eax
  int v23; // [rsp+34h] [rbp-44h]
  _OWORD Parameter[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+58h] [rbp-20h]

  if ( *(_QWORD *)(a6 + 8) == a4 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    }
    v10 = *(_QWORD *)(a1 + 200);
    v11 = *(_QWORD *)(a4 + 184);
    v12 = (__int64 (__fastcall *)(__int64, __int64, int *))NtfsMasterIrpSyncCompletionRoutine;
    if ( !v9 )
      v12 = NtfsMasterIrpAsyncCompletionRoutine;
    *(_QWORD *)(v11 - 16) = v12;
    *(_QWORD *)(v11 - 8) = v10;
    *(_BYTE *)(v11 - 69) = 0;
    *(_BYTE *)(v11 - 69) = 64;
    *(_BYTE *)(v11 - 69) = -64;
    *(_BYTE *)(v11 - 69) = -32;
    v13 = a5;
  }
  else
  {
    v13 = a5;
    NtfsPreProcessIo(a1, a4, a5);
  }
  for ( result = 0LL; ; result = (unsigned int)(v23 + 1) )
  {
    v23 = result;
    if ( (unsigned int)result >= v13 )
      break;
    v15 = *(_QWORD *)(a6 + 16 * result + 8);
    Context = NtfsReserveStackStorage;
    v17 = a3[22];
    memset(Parameter, 0, sizeof(Parameter));
    v25 = 0LL;
    v18 = 0;
    v19 = *(_QWORD *)(v15 + 184);
    if ( a3 != MmBadPointer
      && *(_BYTE *)(v19 - 72) == 4
      && (*(_DWORD *)(v17 + 24) & 0x40000) != 0
      && (*(_DWORD *)(a3[21] + 4LL) & 0x100) == 0 )
    {
      *(_BYTE *)(v19 - 70) |= 0x20u;
    }
    if ( a1 )
    {
      v20 = *(_QWORD *)(a1 + 136);
      v21 = *(_DWORD *)(v20 + 4);
      if ( (v21 & 0x20000000) == 0 )
      {
        *(_DWORD *)(v20 + 4) = v21 | 0x20000000;
        v18 = 1;
      }
    }
    *(_QWORD *)&Parameter[0] = a2;
    *((_QWORD *)&Parameter[0] + 1) = v15;
    v22 = KeExpandKernelStackAndCalloutEx(NtfsStorageDriverCallout, Parameter, 0x6000uLL, 0, Context);
    if ( v18 )
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
    if ( NtfsStatusDebugFlags
      && v22
      && v22 != 294
      && v22 - 298 > 1
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v22, 808738LL);
    }
  }
  return result;
}
