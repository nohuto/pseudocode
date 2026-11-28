/*
 * XREFs of NtfsAddTPUnMappedClusters @ 0x1C01F42C8
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C011447C (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsAddTPUnMappedClusters(__int64 a1, _RTL_BITMAP *a2, signed __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  char v8; // r11
  unsigned __int64 v9; // r10
  ULONG v10; // ebx
  unsigned int v11; // ebp
  ULONG *v12; // r14
  ULONG ClearBits; // eax
  ULONG v15; // edi
  ULONG SetBits; // eax
  signed __int64 v17; // r8
  int v18; // r9d
  signed __int64 v19; // r10
  int v20; // r8d

  v4 = *(_QWORD *)(a1 + 96);
  v8 = *(_BYTE *)(v4 + 488);
  v9 = *(_QWORD *)(v4 + 8224);
  if ( a3 << v8 < v9 )
    v10 = 0;
  else
    v10 = (v9 != 0) + (unsigned int)(((a3 << v8) - v9) / *(_QWORD *)(v4 + 0x2000));
  if ( a4 << v8 < v9 )
    v11 = 0;
  else
    v11 = (v9 != 0) + (unsigned int)(((a4 << v8) - v9) / *(_QWORD *)(v4 + 0x2000));
  v12 = (ULONG *)(v4 + 8176);
  if ( RtlAreBitsSet((PRTL_BITMAP)(v4 + 8176), v10, v11 - v10 + 1) )
    return 0;
  if ( a2 )
  {
    do
    {
      ClearBits = RtlFindClearBits((PRTL_BITMAP)(v4 + 8176), 1u, v10);
      v15 = ClearBits;
      if ( ClearBits < v10 || ClearBits > v11 )
        break;
      SetBits = RtlFindSetBits((PRTL_BITMAP)(v4 + 8176), 1u, ClearBits);
      v10 = SetBits;
      if ( SetBits == -1 || SetBits < v15 )
        v10 = *v12;
      v17 = v15
          ? *(_QWORD *)(v4 + 8224) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8200) * (unsigned __int64)(v15 - (*(_QWORD *)(v4 + 8224) != 0LL))
          : 0LL;
      if ( a3 <= v17 )
        v18 = v15
            ? *(_QWORD *)(v4 + 8224) / (unsigned __int64)*(unsigned int *)(v4 + 356)
            + *(_DWORD *)(v4 + 8200) * (v15 - (*(_QWORD *)(v4 + 8224) != 0LL))
            : 0;
      else
        v18 = a3;
      v19 = v10
          ? *(_QWORD *)(v4 + 8224) / (unsigned __int64)*(unsigned int *)(v4 + 356)
          + *(unsigned int *)(v4 + 8200) * (unsigned __int64)(v10 - (*(_QWORD *)(v4 + 8224) != 0LL))
          : 0LL;
      v20 = a4 + 1;
      if ( a4 + 1 >= v19 )
      {
        if ( v10 )
          v20 = *(_QWORD *)(v4 + 8224) / (unsigned __int64)*(unsigned int *)(v4 + 356)
              + *(_DWORD *)(v4 + 8200) * (v10 - (*(_QWORD *)(v4 + 8224) != 0LL));
        else
          v20 = 0;
      }
      RtlSetBits(a2, v18 - a3, v20 - v18);
      if ( v10 >= *v12 )
        break;
    }
    while ( v10 <= v11 );
  }
  return 1;
}
