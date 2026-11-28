/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C014ED74
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_4101493050__private_IsEnabledDeviceUsage @ 0x1C0035310 (Feature_4101493050__private_IsEnabledDeviceUsage.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsLocateEaByName @ 0x1C014F034 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C014F170 (NtfsIsEaNameValid.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  int v7; // edi
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  unsigned __int8 *v11; // r14
  __int64 v12; // r13
  void *i; // rax
  int v14; // r12d
  unsigned __int8 v15; // al
  unsigned int *v16; // rbx
  _DWORD *v17; // r12
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // r14d
  unsigned int v22; // ebx
  _BYTE *v23; // rcx
  void *v24; // rdx
  unsigned int v26; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+24h] [rbp-54h]
  unsigned int v28; // [rsp+28h] [rbp-50h]
  unsigned __int8 *v29; // [rsp+30h] [rbp-48h]
  void *Buf1; // [rsp+38h] [rbp-40h]
  _DWORD *v31; // [rsp+40h] [rbp-38h]
  _STRING SourceString; // [rsp+48h] [rbp-30h] BYREF
  _STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF
  unsigned __int8 v34; // [rsp+C0h] [rbp+48h]

  v7 = 0;
  SourceString = 0LL;
  v26 = 0;
  *(_OWORD *)a1 = 0LL;
  v9 = 0;
  v31 = 0LL;
  DestinationString = 0LL;
  v27 = 0;
  v10 = 0;
  v11 = (unsigned __int8 *)(a6 + 1);
  v12 = (__int64)a6;
  SourceString.Length = *((unsigned __int8 *)a6 + 4);
  SourceString.MaximumLength = SourceString.Length;
  for ( i = (char *)a6 + 5; ; i = (void *)(v12 + 5) )
  {
    v29 = v11;
    Buf1 = i;
    SourceString.Buffer = (PCHAR)i;
    RtlUpperString(&SourceString, &SourceString);
    if ( !(unsigned __int8)NtfsIsEaNameValid(&SourceString) )
      break;
    v14 = *(_DWORD *)v12;
    v15 = *v11;
    v28 = *(_DWORD *)v12 + v9;
    v16 = a6;
    v34 = v15;
    if ( a6 == (unsigned int *)v12 )
    {
LABEL_9:
      v17 = (_DWORD *)(a4 + v10 + v27);
      if ( !(unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &SourceString, &v26) )
        goto LABEL_15;
      v18 = v26 + a2;
      if ( !(unsigned int)Feature_4101493050__private_IsEnabledDeviceUsage() )
      {
        LOWORD(v19) = *(_WORD *)(v18 + 6);
        LOBYTE(v20) = *(_BYTE *)(v18 + 5);
        goto LABEL_13;
      }
      v20 = *(unsigned __int8 *)(v18 + 5);
      v19 = *(unsigned __int16 *)(v18 + 6);
      if ( v19 + v20 + (unsigned __int64)v26 + 9 <= *(unsigned int *)(a3 + 4) )
      {
LABEL_13:
        v21 = (unsigned __int8)v20 + (unsigned __int16)v19 + 9;
        v22 = v21 + v10;
        if ( v21 + v10 > a5 )
          goto LABEL_28;
        memmove(v17, (const void *)(v26 + a2), v21);
        *v17 = 0;
      }
      else
      {
LABEL_15:
        v21 = *v11 + 9;
        if ( v21 + v10 > a5 )
        {
LABEL_28:
          *(_QWORD *)(a1 + 8) = 0LL;
          v7 = -2147483643;
          goto LABEL_29;
        }
        v23 = v29;
        v24 = Buf1;
        *v17 = 0;
        *((_BYTE *)v17 + 4) = 0;
        *((_BYTE *)v17 + 5) = *v23;
        *((_WORD *)v17 + 3) = 0;
        memmove(v17 + 2, v24, (unsigned __int8)*v23);
        DestinationString.Length = SourceString.Length;
        DestinationString.MaximumLength = SourceString.Length;
        DestinationString.Buffer = (PCHAR)(v17 + 2);
        RtlUpperString(&DestinationString, &DestinationString);
        v22 = v21 + v10;
        *((_BYTE *)v17 + *v29 + 8) = 0;
      }
      v27 += v22;
      if ( a7 )
        goto LABEL_8;
      if ( v31 )
        *v31 = (_DWORD)v17 - (_DWORD)v31;
      if ( !*(_DWORD *)v12 )
        goto LABEL_8;
      v31 = v17;
      a5 -= v21 + v10;
      v10 = ((v21 + 3) & 0xFFFFFFFC) - v21;
      goto LABEL_22;
    }
    while ( v15 != *((_BYTE *)v16 + 4) || memcmp(Buf1, (char *)v16 + 5, v15) )
    {
      v16 = (unsigned int *)((char *)v16 + *v16);
      if ( v16 == (unsigned int *)v12 )
        goto LABEL_9;
      v15 = v34;
    }
    if ( !v14 )
    {
LABEL_8:
      *(_QWORD *)(a1 + 8) = v27;
LABEL_29:
      *(_DWORD *)a1 = v7;
      return a1;
    }
LABEL_22:
    v9 = v28;
    SourceString = 0LL;
    v12 = (__int64)a6 + v28;
    DestinationString = 0LL;
    v11 = (unsigned __int8 *)(v12 + 4);
    SourceString.Length = *(unsigned __int8 *)(v12 + 4);
    SourceString.MaximumLength = SourceString.Length;
  }
  *(_QWORD *)(a1 + 8) = v9;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 2147483667LL, 919383LL);
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
