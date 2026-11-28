/*
 * XREFs of NtfsLockFileRange @ 0x1C0012DCC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsLockSystemFilePages @ 0x1C002D414 (NtfsLockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeMdl @ 0x1C00297B4 (NtfsFreeMdl.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 */

struct _MDL *__fastcall NtfsLockFileRange(__int64 a1, __int64 a2, unsigned __int64 a3, ULONG a4)
{
  ULONG v4; // ebx
  unsigned __int64 v5; // rsi
  PVOID v7; // r10
  struct _MDL *v8; // r15
  struct _MDL *v9; // r13
  int v10; // eax
  ULONG v11; // edi
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // r14
  PVOID Bcb; // [rsp+38h] [rbp-60h] BYREF
  struct _MDL *v16; // [rsp+40h] [rbp-58h]
  PVOID VirtualAddress; // [rsp+48h] [rbp-50h] BYREF
  struct _MDL *v18; // [rsp+50h] [rbp-48h]
  __int64 Exception; // [rsp+A8h] [rbp+10h]

  Exception = a2;
  v4 = a4;
  v5 = a3;
  v7 = 0LL;
  Bcb = 0LL;
  VirtualAddress = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_DWORD *)(a2 + 436);
  if ( v10 )
  {
    v4 = (-v10 & (a3 + v10 + a4 - 1)) - (a3 & -v10);
    v5 = -v10 & a3;
  }
  while ( v4 )
  {
    if ( v4 < (__int64)(((v5 + 0x40000) & 0xFFFFFFFFFFFC0000uLL) - v5) )
      v11 = v4;
    else
      v11 = ((v5 + 0x40000) & 0xFFFC0000) - v5;
    NtfsMapStream(a1, a2, v5, v11, &Bcb, &VirtualAddress);
    Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
    v13 = Mdl;
    v16 = Mdl;
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 794966LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 794966LL);
      break;
    }
    MmProbeAndLockPages(Mdl, 0, IoReadAccess);
    if ( v8 )
    {
      v9->Next = v13;
    }
    else
    {
      v8 = v13;
      v18 = v13;
    }
    v9 = v13;
    v16 = 0LL;
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    v4 -= v11;
    v5 += v11;
    a2 = Exception;
  }
  if ( v7 )
    CcUnpinData(v7);
  return v8;
}
