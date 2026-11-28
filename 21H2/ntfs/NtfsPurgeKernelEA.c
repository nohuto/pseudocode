/*
 * XREFs of NtfsPurgeKernelEA @ 0x1C0143AD0
 * Callers:
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0144774 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0025AF8 (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0025D78 (NtfsDeleteMdlAndBuffer.c)
 *     Feature_2038663481__private_IsEnabledDeviceUsage @ 0x1C0035214 (Feature_2038663481__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsDeleteEa @ 0x1C0149FD4 (NtfsDeleteEa.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 */

char __fastcall NtfsPurgeKernelEA(__int64 a1, __int64 a2)
{
  char result; // al
  int v5; // edx
  char *v6; // r15
  char v7; // si
  char v8; // r14
  unsigned __int16 *v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  CHAR *v12; // rsi
  BOOL v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  PVOID Bcb; // [rsp+58h] [rbp-E0h] BYREF
  size_t Size[2]; // [rsp+60h] [rbp-D8h] BYREF
  void *Src; // [rsp+70h] [rbp-C8h]
  unsigned int v21; // [rsp+78h] [rbp-C0h]
  void *v22; // [rsp+80h] [rbp-B8h] BYREF
  void *v23; // [rsp+88h] [rbp-B0h]
  STRING String2; // [rsp+90h] [rbp-A8h] BYREF
  _QWORD v25[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v26; // [rsp+150h] [rbp+18h]
  ULONG v27; // [rsp+158h] [rbp+20h] BYREF

  memset(v25, 0, 0x58uLL);
  result = 0;
  *(_OWORD *)Size = 0LL;
  Src = 0LL;
  String2 = 0LL;
  v5 = *(_DWORD *)(a2 + 4);
  if ( (v5 & 0x18020181) != 0
    || (v5 & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x400) == 0 && !*(_WORD *)(a2 + 180)
    || (*(_DWORD *)(a2 + 176) & 0x30000000) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v5 & 0xCFFFFFFF | 0x10000000;
    return result;
  }
  Bcb = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v7 = 0;
  v8 = 0;
  v26 = 0;
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 5);
  if ( (*(_DWORD *)(a2 + 4) & 0x10000000) != 0 )
    goto LABEL_35;
  v7 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v25) )
  {
    *(_DWORD *)(a2 + 4) &= ~0x20000000u;
    *(_DWORD *)(a2 + 4) |= 0x10000000u;
    goto LABEL_35;
  }
  v9 = (unsigned __int16 *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20LL));
  LODWORD(Size[0]) = *v9;
  WORD2(Size[0]) = v9[1];
  LODWORD(Size[1]) = *((_DWORD *)v9 + 1);
  Src = (void *)NtfsMapExistingEas(a1, a2, &Bcb, (char *)&Size[1] + 4);
  if ( (unsigned int)Feature_2038663481__private_IsEnabledDeviceUsage() )
  {
    v10 = Size[1];
    if ( LODWORD(Size[1]) > HIDWORD(Size[1]) )
      v10 = HIDWORD(Size[1]);
    LODWORD(Size[1]) = v10;
  }
  v11 = 0;
  v21 = 0;
  v12 = (CHAR *)Src;
  v23 = Src;
  while ( v11 < HIDWORD(Size[1]) && *(_DWORD *)v12 )
  {
    if ( (unsigned int)Feature_2038663481__private_IsEnabledDeviceUsage() )
    {
      v13 = *(_DWORD *)v12 <= HIDWORD(Size[1]) - v11;
    }
    else
    {
      if ( v11 + *(_DWORD *)v12 <= HIDWORD(Size[1]) )
        goto LABEL_22;
      v13 = 0;
    }
    if ( !v13 )
      break;
LABEL_22:
    v14 = (unsigned __int8)v12[5];
    if ( v14 + v11 + 8 > HIDWORD(Size[1]) )
    {
      v8 = v26;
      goto LABEL_34;
    }
    String2.Length = (unsigned __int8)v12[5];
    String2.MaximumLength = v14;
    String2.Buffer = v12 + 8;
    if ( RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) )
    {
      if ( !v6 )
      {
        v27 = HIDWORD(Size[1]);
        NtfsCreateMdlAndBuffer(a1, v15, 3u, PoolType, &v27, 0LL, &v22);
        v6 = (char *)v22;
        memmove(v22, Src, HIDWORD(Size[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        Src = v6;
        v12 = &v6[v11];
        v23 = v12;
      }
      NtfsDeleteEa(a1, Size, v11);
      v26 = 1;
    }
    else
    {
      v16 = *(unsigned int *)v12;
      v11 += v16;
      v21 = v11;
      v12 += v16;
      v23 = v12;
    }
  }
  v8 = v26;
  if ( v26 )
    NtfsReplaceFileEas(a1, a2, (int *)Size, 8);
  *(_DWORD *)(a2 + 4) &= ~0x20000000u;
  *(_DWORD *)(a2 + 4) |= 0x10000000u;
LABEL_34:
  v7 = 1;
LABEL_35:
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  if ( v6 )
    NtfsDeleteMdlAndBuffer(*(_QWORD *)(a1 + 96), 0LL, v6);
  if ( v7 )
    NtfsCleanupAttributeContext(v17, v25);
  return v8;
}
