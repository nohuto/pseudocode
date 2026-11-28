/*
 * XREFs of NtfsBuildEaList @ 0x1C014C41C
 * Callers:
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsAddEa @ 0x1C0140868 (NtfsAddEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteEa @ 0x1C0149FD4 (NtfsDeleteEa.c)
 *     NtfsAppendEa @ 0x1C014B6F0 (NtfsAppendEa.c)
 *     NtfsLocateEaByName @ 0x1C014F034 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C014F170 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v9; // esi
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v20; // r8
  STRING String2; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+78h] [rbp+20h] BYREF

  String2 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  do
  {
    v14 = a4 + v11;
    String2.Length = *(unsigned __int8 *)(v14 + 5);
    String2.MaximumLength = String2.Length;
    String2.Buffer = (PCHAR)(v14 + 8);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&String2) )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v20 = 920197LL;
      goto LABEL_32;
    }
    if ( (*(_BYTE *)(v14 + 4) & 0x7F) != 0 )
    {
      v10 = -2147483629;
      *a6 = v11;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_16;
      v20 = 920209LL;
      goto LABEL_32;
    }
    if ( RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      if ( !a5 )
        goto LABEL_12;
      if ( *(_WORD *)(v14 + 6) )
        v9 |= RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u) != 0 ? 4 : 2;
    }
    else
    {
      v9 |= 1u;
    }
    v15 = *(unsigned int *)(a3 + 8);
    v16 = *(_QWORD *)(a3 + 16);
    v22 = 0;
    if ( (unsigned __int8)NtfsLocateEaByName(v16, v15, &String2, &v22) )
      NtfsDeleteEa(a1, a3, v22);
    if ( *(_WORD *)(v14 + 6) )
      NtfsAppendEa(v17, a3, a4 + v11, a2);
LABEL_12:
    if ( *(_DWORD *)v14 )
      v18 = *(_DWORD *)v14;
    else
      v18 = (*(unsigned __int16 *)(v14 + 6) + *(unsigned __int8 *)(v14 + 5) + 12) & 0xFFFFFFFC;
    v11 += v18;
  }
  while ( *(_DWORD *)v14 );
  if ( *(_DWORD *)a3 > 0xFFFBu )
  {
    v10 = -1073741744;
    if ( NtfsStatusDebugFlags )
    {
      v20 = 920306LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v20);
    }
  }
LABEL_16:
  if ( a7 )
  {
    if ( (v10 & 0x80000000) != 0 )
      v9 = 0;
    *a7 = v9;
  }
  if ( NtfsStatusDebugFlags && v10 )
    NtfsStatusTraceAndDebugInternal(0LL, v10, 920319LL);
  return v10;
}
