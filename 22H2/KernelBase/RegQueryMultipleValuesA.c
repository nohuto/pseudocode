/*
 * XREFs of RegQueryMultipleValuesA @ 0x1800FD5C0
 * Callers:
 *     <none>
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18002BEC0 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180066E70 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008F6D8 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x18008F72C (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     BaseRegQueryMultipleValues2Old @ 0x1800B45A0 (BaseRegQueryMultipleValues2Old.c)
 *     BaseRegQueryMultipleValuesOld @ 0x1800B4680 (BaseRegQueryMultipleValuesOld.c)
 *     memcpy_0 @ 0x1800B6D17 (memcpy_0.c)
 *     memset_0 @ 0x1800B6D2F (memset_0.c)
 */

LSTATUS __stdcall RegQueryMultipleValuesA(
        HKEY hKey,
        PVALENTA val_list,
        DWORD num_vals,
        LPSTR lpValueBuf,
        LPDWORD ldwTotsize)
{
  __int64 v5; // rdi
  _KEY_VALUE_ENTRY *v6; // r15
  _WORD *v7; // r12
  char *v8; // rsi
  LSTATUS v9; // ebx
  _KEY_VALUE_ENTRY *Heap; // rax
  _WORD *v11; // rax
  unsigned int v12; // r14d
  _KEY_VALUE_ENTRY *v13; // r13
  PCSZ *p_ve_valuename; // rax
  int inited; // eax
  __int64 v16; // rbx
  LPDWORD v17; // r13
  DWORD v18; // eax
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  ULONG v22; // r14d
  unsigned int v23; // r14d
  ULONG *v24; // r12
  DWORD *p_ve_type; // rcx
  unsigned __int64 v26; // r8
  ULONG v27; // eax
  CHAR *v28; // r10
  ULONG v29; // r14d
  DWORD *v30; // rcx
  bool v31; // r11
  unsigned int v32; // r14d
  unsigned int v33; // r10d
  ULONG *p_DataLength; // rdx
  char *v35; // rax
  __int64 v36; // r9
  unsigned __int64 v37; // rcx
  char *v38; // rax
  unsigned __int64 v39; // rcx
  unsigned int v40; // ecx
  DWORD *v41; // rcx
  ULONG *p_Type; // rdx
  __int64 v43; // r8
  char *v44; // r9
  ULONG v45; // r14d
  ULONG v46; // eax
  int v47; // [rsp+30h] [rbp-98h]
  ULONG Size[3]; // [rsp+34h] [rbp-94h] BYREF
  _WORD *v49; // [rsp+40h] [rbp-88h]
  ULONG v50; // [rsp+48h] [rbp-80h] BYREF
  DWORD *v51; // [rsp+50h] [rbp-78h]
  char *v52; // [rsp+58h] [rbp-70h]
  ULONG ResultSize; // [rsp+60h] [rbp-68h] BYREF
  __int64 v54; // [rsp+68h] [rbp-60h] BYREF
  __int64 v55; // [rsp+70h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  HKEY v57; // [rsp+D0h] [rbp+8h] BYREF
  PVALENTA v58; // [rsp+D8h] [rbp+10h]
  DWORD v59; // [rsp+E0h] [rbp+18h]
  void *v60; // [rsp+E8h] [rbp+20h]

  v60 = lpValueBuf;
  v59 = num_vals;
  v58 = val_list;
  v57 = hKey;
  v5 = num_vals;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v52 = 0LL;
  v55 = 0LL;
  v54 = 0LL;
  v50 = 0;
  v9 = MapPredefinedHandleInternal(hKey, &v57, (HKEY *)&v55, (PVOID *)&v54);
  v47 = v9;
  if ( v9 )
    goto LABEL_19;
  if ( (unsigned int)v5 > 0xFFFF )
    goto LABEL_3;
  Heap = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 24 * v5);
  v6 = Heap;
  v51 = (DWORD *)Heap;
  if ( !Heap )
    goto LABEL_3;
  memset_0(Heap, 0, 24 * v5);
  v11 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16 * v5);
  v7 = v11;
  v49 = v11;
  if ( !v11 )
    goto LABEL_3;
  memset_0(v11, 0, 16 * v5);
  v12 = 0;
  if ( (_DWORD)v5 )
  {
    v13 = v6;
    p_ve_valuename = (PCSZ *)&v58->ve_valuename;
    *(_QWORD *)&Size[1] = v58;
    while ( 1 )
    {
      inited = RtlInitAnsiStringEx(&DestinationString, *p_ve_valuename);
      v16 = 8LL * v12;
      if ( inited < 0 )
        break;
      inited = RtlAnsiStringToUnicodeString((PUNICODE_STRING)&v49[v16], &DestinationString, 1u);
      if ( inited < 0 )
        break;
      *v7 += 2;
      v13->ValueName = (PUNICODE_STRING)&v49[v16];
      ++v12;
      p_ve_valuename = (PCSZ *)(*(_QWORD *)&Size[1] + 32LL);
      *(_QWORD *)&Size[1] += 32LL;
      v7 += 8;
      ++v13;
      if ( v12 >= (unsigned int)v5 )
      {
        v7 = v49;
        goto LABEL_13;
      }
    }
LABEL_17:
    v9 = RtlNtStatusToDosError(inited);
    v47 = v9;
    goto LABEL_18;
  }
LABEL_13:
  v17 = ldwTotsize;
  if ( ldwTotsize && (v18 = *ldwTotsize) != 0 )
  {
    Size[0] = 2 * v18;
    v8 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v18);
    v52 = v8;
    if ( !v8 )
    {
LABEL_3:
      v9 = 14;
LABEL_4:
      v47 = v9;
      goto LABEL_19;
    }
  }
  else
  {
    Size[0] = 0;
  }
  v22 = Size[0];
  Size[1] = Size[0];
  if ( ((unsigned __int8)v57 & 1) == 0 )
  {
    v9 = BaseRegQueryMultipleValues2Old(v57, v6, v5, v8, Size, &v50);
    v47 = v9;
    Size[0] = v50;
    goto LABEL_34;
  }
  if ( IsRemoteRegQueryMultipleValues2WrapperPresent() )
    IsRemoteRegQueryMultipleValues2WrapperPresent();
  v9 = RemoteRegQueryMultipleValues2Wrapper(
         (unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL,
         v6,
         (unsigned int)v5,
         v8,
         Size,
         &v50);
  v47 = v9;
  Size[0] = v50;
  if ( (!v9 || v9 == 234) && Size[0] > 0x7FFF0000 )
    goto LABEL_50;
  if ( v9 )
  {
LABEL_89:
    if ( v9 == 234 && v17 )
      *v17 = Size[0];
    goto LABEL_19;
  }
  if ( v8 && Size[0] > v22 )
  {
LABEL_50:
    v9 = 13;
    goto LABEL_4;
  }
  Size[1] = 0;
  v31 = IsBaseRegCloseKeyPresent()
     && !(unsigned int)BaseRegGetVersion((unsigned __int64)v57 & 0xFFFFFFFFFFFFFFFEuLL, &Size[1])
     && Size[1] - 5 > 5;
  v32 = 0;
  v33 = 0;
  if ( (_DWORD)v5 )
  {
    p_DataLength = &v6->DataLength;
    while ( 1 )
    {
      v35 = (char *)v60 + p_DataLength[1];
      v36 = *p_DataLength;
      v37 = (unsigned __int64)&v35[v36];
      if ( (unsigned int)v36 + v32 < v32
        || (unsigned int)v36 + v32 > Size[0]
        || (unsigned __int64)v35 > v37
        || v35 < v60
        || v37 < (unsigned __int64)v60
        || v37 > (unsigned __int64)v60 + Size[0] )
      {
        goto LABEL_50;
      }
      if ( !v31 )
      {
        v38 = &v8[p_DataLength[1]];
        v39 = (unsigned __int64)&v38[v36];
        if ( v38 > &v38[v36] || v38 < v8 || v39 < (unsigned __int64)v8 || v39 > (unsigned __int64)&v8[Size[0]] )
          goto LABEL_50;
        v40 = p_DataLength[2];
        if ( (v40 - 1 <= 1 || v40 == 7) && (v36 & 1) != 0 )
          goto LABEL_50;
      }
      ++v33;
      p_DataLength += 6;
      if ( v33 >= (unsigned int)v5 )
        break;
      v32 += v36;
    }
  }
  if ( !v31 )
  {
LABEL_34:
    if ( !v9 )
    {
      v23 = 0;
      Size[1] = 0;
      if ( (_DWORD)v5 )
      {
        v24 = &v6->DataLength;
        p_ve_type = &v58->ve_type;
        v51 = &v58->ve_type;
        while ( v17 )
        {
          if ( v23 > *v17 )
            break;
          v26 = v23 + ((unsigned __int64)*v24 >> 1);
          if ( v26 < v23 || v26 > *v17 )
            break;
          *(p_ve_type - 4) = *v24;
          v27 = v24[2];
          *p_ve_type = v27;
          v28 = (char *)v60 + v23;
          *((_QWORD *)p_ve_type - 1) = v28;
          if ( v27 == 1 || v27 == 2 || v27 == 7 )
          {
            inited = RtlUnicodeToMultiByteN(v28, *v24 >> 1, &ResultSize, (PCWCH)&v8[v24[1]], *v24);
            if ( inited < 0 )
              goto LABEL_17;
            v46 = ResultSize;
            v30 = v51;
            *(v51 - 4) = ResultSize;
            v29 = v46 + v23;
          }
          else
          {
            memcpy_0(v28, &v8[v24[1]], *v24);
            v29 = *v24 + v23;
            v30 = v51;
          }
          v23 = (v29 + 3) & 0xFFFFFFFC;
          ++Size[1];
          v24 += 6;
          p_ve_type = v30 + 8;
          v51 = p_ve_type;
          if ( Size[1] >= (unsigned int)v5 )
            goto LABEL_86;
        }
        v9 = 13;
        v47 = 13;
      }
      else
      {
LABEL_86:
        if ( v17 )
          *v17 = v23;
      }
LABEL_18:
      v7 = v49;
      goto LABEL_19;
    }
    goto LABEL_89;
  }
  if ( (_DWORD)v5 )
  {
    v41 = &v58->ve_type;
    p_Type = &v6->Type;
    v43 = (unsigned int)v5;
    v44 = (char *)v60;
    do
    {
      *(v41 - 4) = *(p_Type - 2);
      *v41 = *p_Type;
      *((_QWORD *)v41 - 1) = &v44[*(p_Type - 1)];
      p_Type += 6;
      v41 += 8;
      --v43;
    }
    while ( v43 );
  }
  v45 = Size[0];
  memcpy_0(v60, v8, Size[0]);
  if ( v17 )
    *v17 = v45;
LABEL_19:
  if ( v8 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    v9 = v47;
  }
  if ( v7 )
  {
    v19 = 0;
    if ( (_DWORD)v5 )
    {
      v20 = v7 + 4;
      do
      {
        if ( *v20 )
          RtlFreeUnicodeString((PUNICODE_STRING)&v7[8 * v19]);
        ++v19;
        v20 += 2;
      }
      while ( v19 < (unsigned int)v5 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v9 = v47;
  }
  if ( v6 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v9 = v47;
  }
  CLOSE_LOCAL_HANDLE_INTERNAL(v55, v54);
  return v9;
}
