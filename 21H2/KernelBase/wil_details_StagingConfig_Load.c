/*
 * XREFs of wil_details_StagingConfig_Load @ 0x1800E3F88
 * Callers:
 *     wil_StagingConfig_RecordFeatureUsage @ 0x180095DB0 (wil_StagingConfig_RecordFeatureUsage.c)
 *     wil_StagingConfig_QueryFeatureState @ 0x1800E3B18 (wil_StagingConfig_QueryFeatureState.c)
 * Callees:
 *     GetProcessHeap @ 0x18003C990 (GetProcessHeap.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800E3DEC (wil_details_NtQueryWnfStateData.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // r13
  char *Heap; // r15
  __int64 v12; // rax
  char *v13; // rbx
  SIZE_T v14; // r14
  unsigned int WnfStateData; // eax
  unsigned int v16; // r12d
  unsigned __int64 v17; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  __int64 v23; // r10
  unsigned __int64 v24; // rdx
  int v25; // r9d
  __int64 v26; // rax
  __int64 result; // rax
  char *v28; // rdx
  HANDLE v29; // rax
  unsigned int v30; // [rsp+30h] [rbp-30h] BYREF
  int v31; // [rsp+34h] [rbp-2Ch] BYREF
  __int64 v32; // [rsp+38h] [rbp-28h] BYREF
  __int64 v33; // [rsp+40h] [rbp-20h] BYREF
  __int64 v34; // [rsp+48h] [rbp-18h] BYREF

  LODWORD(v33) = a2;
  v32 = a4;
  memset_0((void *)(a1 + 8), 0, 0x50uLL);
  v9 = 0;
  *(_DWORD *)a1 = a2;
  v10 = 200LL;
  *(_DWORD *)(a1 + 4) = 0;
  Heap = 0LL;
  v12 = _WIL_WNF_WIL_USER_FEATURE_STORE;
  v13 = 0LL;
  v14 = -(__int64)(a4 != 0) & 0xC8;
  if ( !(_DWORD)v33 )
    v12 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE;
  v34 = v12;
  v30 = a4 != 0 ? 0xC8 : 0;
  WnfStateData = wil_details_NtQueryWnfStateData((__int64)&v34, v7, v8, a1 + 8, a4, (__int64)&v30);
  v16 = WnfStateData;
  if ( WnfStateData )
    goto LABEL_15;
  v13 = (char *)v32;
  if ( v32 )
    goto LABEL_15;
  do
  {
    if ( v14 < 0xC8 )
      v14 = 200LL;
    v17 = v14;
    v14 = v30;
    if ( v17 >= v30 )
      v14 = v17;
    if ( v14 < 0x10 )
      v14 = 16LL;
    if ( Heap )
    {
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, Heap);
    }
    v19 = GetProcessHeap();
    Heap = (char *)RtlAllocateHeap(v19, 0, v14);
    if ( !Heap )
      return 3221225626LL;
    v30 = v14;
    WnfStateData = wil_details_NtQueryWnfStateData((__int64)&v34, v20, v21, a1 + 8, (__int64)Heap, (__int64)&v30);
    v16 = WnfStateData;
    v13 = Heap;
LABEL_15:
    ;
  }
  while ( WnfStateData == -1073741789 );
  if ( v16 || !v13 )
  {
    if ( Heap )
    {
      v29 = GetProcessHeap();
      RtlFreeHeap(v29, 0, Heap);
    }
    return v16;
  }
  else
  {
    v22 = v30;
    if ( v30 > 4 )
      *(_BYTE *)(a1 + 12) = *v13;
    if ( (unsigned int)v22 >= 0x10
      && *(_BYTE *)(a1 + 12) == 2
      && *((_WORD *)v13 + 1) >= 0x10u
      && (v23 = *((unsigned __int16 *)v13 + 2),
          v24 = *((unsigned __int16 *)v13 + 1) + 16LL * *((unsigned __int16 *)v13 + 3) + 12 * v23,
          v22 >= v24) )
    {
      v31 = 0;
      v25 = 0;
      if ( (_WORD)v23 )
      {
        v26 = _WIL_WNF_WIL_USER_FEATURE_STORE_MODIFIED;
        if ( !(_DWORD)v33 )
          v26 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE_MODIFIED;
        v33 = v26;
        LODWORD(v32) = 0;
        wil_details_NtQueryWnfStateData((__int64)&v33, v24, v22, (__int64)&v31, 0LL, (__int64)&v32);
        LODWORD(v22) = v30;
        v25 = v31;
      }
      *(_QWORD *)(a1 + 24) = v13;
      *(_QWORD *)(a1 + 32) = v13 + 16;
      *(_QWORD *)(a1 + 40) = &v13[12 * *((unsigned __int16 *)v13 + 2) + 16];
      *(_DWORD *)(a1 + 48) = v25 != 0;
      if ( *v13 == 2 && (unsigned __int8)v13[1] < 2u )
      {
        LODWORD(v22) = *((unsigned __int16 *)v13 + 1)
                     + 16 * *((unsigned __int16 *)v13 + 3)
                     + 12 * *((unsigned __int16 *)v13 + 2);
        *(_DWORD *)(a1 + 16) = 1;
      }
    }
    else
    {
      v30 = 16;
      *(_OWORD *)v13 = 0LL;
      *(_DWORD *)v13 = 1049090;
      LODWORD(v22) = v30;
      *(_QWORD *)(a1 + 24) = v13;
      v28 = &v13[*((unsigned __int16 *)v13 + 1)];
      *(_QWORD *)(a1 + 32) = v28;
      *(_QWORD *)(a1 + 40) = &v28[12 * *((unsigned __int16 *)v13 + 2)];
    }
    *(_QWORD *)(a1 + 64) = (unsigned int)v22;
    if ( Heap )
      v10 = v14;
    *(_QWORD *)(a1 + 56) = v13;
    *(_QWORD *)(a1 + 72) = v10;
    LOBYTE(v9) = v13 == Heap;
    result = 0LL;
    *(_DWORD *)(a1 + 80) = v9;
  }
  return result;
}
