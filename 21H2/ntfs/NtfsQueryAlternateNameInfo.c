/*
 * XREFs of NtfsQueryAlternateNameInfo @ 0x1C00D3B6C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryAlternateNameInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int v7; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rsi
  unsigned int v10; // esi
  __int64 v11; // rcx
  char i; // dl
  __int64 v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  __int64 v17; // r8
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v19; // [rsp+40h] [rbp-98h]
  void *Src[2]; // [rsp+50h] [rbp-88h]
  __int64 v21[12]; // [rsp+60h] [rbp-78h] BYREF

  v7 = a1;
  v8 = 0;
  if ( !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 987838LL;
      goto LABEL_23;
    }
    return (unsigned int)-1073741772;
  }
  v9 = *(_QWORD *)(a3 + 72);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 987848LL;
LABEL_23:
      v8 = -1073741772;
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, v17);
      return v8;
    }
    return (unsigned int)-1073741772;
  }
  if ( *a5 < 6 )
  {
    *a5 = 0;
    NtfsRaiseStatusInternal(a1, -2147483643, 0, 0, 987858LL);
  }
  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  *a5 -= 4;
  memset(v21, 0, 0x58uLL);
  if ( (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 2) != 0 )
  {
    *(_OWORD *)Src = *(_OWORD *)(v9 + 72);
LABEL_6:
    v10 = LOWORD(Src[0]);
    if ( *a5 < LOWORD(Src[0]) )
    {
      v8 = -2147483643;
      v10 = *a5;
    }
    memmove((void *)(a4 + 4), Src[1], v10);
    *(_DWORD *)a4 = v10;
    *a5 -= v10;
  }
  else
  {
    for ( i = NtfsLookupInFileRecord(v7, *(_QWORD *)(a2 + 168), 0LL, 0LL, 0, 0LL, 0, (__int64)v21); i; i = v15 )
    {
      v13 = v21[0] + *(unsigned __int16 *)(v21[0] + 20);
      if ( (*(_BYTE *)(v13 + 65) & 2) != 0 )
      {
        LOWORD(Src[0]) = 2 * *(unsigned __int8 *)(v13 + 64);
        Src[1] = (void *)(v13 + 66);
        goto LABEL_6;
      }
      v14 = *(_QWORD *)(a2 + 168);
      if ( v21[5] )
      {
        LODWORD(Size) = 0;
        v15 = NtfsLookupExternalAttribute(v7, v14, 48, 0LL, 0LL, 0, 0LL, Size, (__int64)v21);
      }
      else
      {
        LODWORD(v19) = 0;
        v15 = NtfsLookupInFileRecord(v7, v14, 0LL, 0LL, 0, 0LL, v19, (__int64)v21);
      }
    }
    v8 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 987929LL);
  }
  NtfsCleanupAttributeContext(v11, v21);
  return v8;
}
