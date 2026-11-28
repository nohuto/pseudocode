/*
 * XREFs of RegQueryMultipleValuesW @ 0x1800FE1E0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6E8 (IsBaseRegCloseKeyPresent.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800B4A60 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800B4B40 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800B71D7 (memcpy_0.c)
 *     memset_0 @ 0x1800B71EF (memset_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesW(
        HKEY hKey,
        PVALENTW val_list,
        DWORD num_vals,
        LPWSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rsi
  PVALENTW v6; // r12
  _KEY_VALUE_ENTRY *v7; // r15
  _QWORD *v8; // r13
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rax
  size_t v14; // rbx
  PVOID v15; // rax
  _QWORD *v16; // r8
  LPDWORD v17; // r14
  DWORD v18; // r12d
  PVALENTW v19; // rcx
  unsigned __int64 v20; // rbx
  DWORD v21; // r11d
  unsigned int v22; // r8d
  ULONG *p_DataLength; // rdx
  char *v24; // r9
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  DWORD v27; // eax
  DWORD_PTR *p_ve_valueptr; // rcx
  ULONG *p_DataOffset; // rdx
  __int64 v30; // r8
  PVOID *v31; // rbx
  LSTATUS v33; // [rsp+30h] [rbp-88h]
  unsigned int v34; // [rsp+34h] [rbp-84h]
  ULONG v35; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *p_ValueName; // [rsp+40h] [rbp-78h]
  int v37; // [rsp+48h] [rbp-70h] BYREF
  _KEY_VALUE_ENTRY *v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+58h] [rbp-60h] BYREF
  PVOID v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h] BYREF
  __int64 v42; // [rsp+70h] [rbp-48h] BYREF
  __int64 v43; // [rsp+78h] [rbp-40h]
  HKEY v44; // [rsp+C0h] [rbp+8h] BYREF
  PVALENTW v45; // [rsp+C8h] [rbp+10h]
  DWORD v46; // [rsp+D0h] [rbp+18h]
  LPWSTR v47; // [rsp+D8h] [rbp+20h]

  v47 = lpValueBuf;
  v46 = num_vals;
  v45 = val_list;
  v44 = hKey;
  v5 = num_vals;
  v6 = val_list;
  v7 = 0LL;
  v8 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v35 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v44, (HKEY *)&v42, (PVOID *)&v41);
  v33 = v9;
  if ( v9 )
    goto LABEL_46;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  v43 = v5;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v7 = Heap;
  v38 = Heap;
  if ( !Heap
    || (memset_0(Heap, 0, 24 * v5),
        v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5),
        v8 = v11,
        (v40 = v11) == 0LL) )
  {
LABEL_3:
    v9 = 14;
LABEL_4:
    v33 = v9;
    goto LABEL_46;
  }
  memset_0(v11, 0, 16 * v5);
  v34 = 0;
  if ( (_DWORD)v5 )
  {
    p_ValueName = &v7->ValueName;
    v12 = v8 + 1;
    do
    {
      v13 = -1LL;
      do
        ++v13;
      while ( v6->ve_valuename[v13] );
      v14 = 2 * v13 + 2;
      v15 = v14 >= 0xFFFF ? 0LL : RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v13 + 2);
      *v12 = v15;
      if ( !v15 )
        goto LABEL_3;
      *((_WORD *)v12 - 3) = v14;
      *((_WORD *)v12 - 4) = v14;
      memcpy_0(v15, v6->ve_valuename, v14);
      v16 = p_ValueName;
      *p_ValueName = &v8[2 * v34++];
      ++v6;
      v12 += 2;
      p_ValueName = v16 + 3;
    }
    while ( v34 < (unsigned int)v5 );
  }
  v17 = ldwTotsize;
  if ( ldwTotsize )
  {
    v18 = *ldwTotsize;
  }
  else
  {
    v39 = 0;
    v17 = (LPDWORD)&v39;
    v18 = 0;
  }
  p_ValueName = v17;
  if ( ((unsigned __int8)v44 & 1) != 0 )
  {
    v37 = 0;
    v20 = (unsigned __int64)v44 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( IsBaseRegCloseKeyPresent() && !(unsigned int)BaseRegGetVersion(v20, &v37) && (unsigned int)(v37 - 5) > 5 )
    {
      v9 = 120;
      goto LABEL_4;
    }
    v9 = RemoteRegQueryMultipleValues2Wrapper(v20, v7, (unsigned int)v5, v47, v17, &v35);
    v33 = v9;
    *v17 = v35;
    if ( (!v9 || v9 == 234) && *v17 > 0x7FFF0000 )
    {
LABEL_28:
      v9 = 13;
      goto LABEL_4;
    }
    if ( !v9 )
    {
      if ( v47 && *v17 > v18 )
        goto LABEL_28;
      v21 = 0;
      v22 = 0;
      if ( (_DWORD)v5 )
      {
        p_DataLength = &v7->DataLength;
        do
        {
          v24 = (char *)v47 + p_DataLength[1];
          v25 = *p_DataLength;
          v26 = (unsigned __int64)&v24[v25];
          v27 = v21 + v25;
          if ( v27 < v21 )
            goto LABEL_28;
          v21 = v27;
          if ( v27 > *v17
            || (unsigned __int64)v24 > v26
            || v24 < (char *)v47
            || v26 < (unsigned __int64)v47
            || v26 > (unsigned __int64)v47 + *v17 )
          {
            goto LABEL_28;
          }
          ++v22;
          p_DataLength += 6;
        }
        while ( v22 < (unsigned int)v5 );
      }
    }
    v19 = v45;
    goto LABEL_42;
  }
  v9 = BaseRegQueryMultipleValues2Old(v44, v7, v5, v47, v17, &v35);
  v33 = v9;
  *v17 = v35;
  v19 = v45;
LABEL_42:
  if ( !v9 && (_DWORD)v5 )
  {
    p_ve_valueptr = &v19->ve_valueptr;
    p_DataOffset = &v7->DataOffset;
    v30 = v43;
    do
    {
      *((_DWORD *)p_ve_valueptr - 2) = *(p_DataOffset - 1);
      *p_ve_valueptr = (DWORD_PTR)v47 + *p_DataOffset;
      *((_DWORD *)p_ve_valueptr + 2) = p_DataOffset[1];
      p_DataOffset += 6;
      p_ve_valueptr += 4;
      --v30;
    }
    while ( v30 );
  }
LABEL_46:
  if ( v8 )
  {
    if ( (_DWORD)v5 )
    {
      v31 = (PVOID *)(v8 + 1);
      do
      {
        if ( *v31 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v31);
        v31 += 2;
        --v5;
      }
      while ( v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v33;
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v33;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v42, v41);
  return v9;
}
