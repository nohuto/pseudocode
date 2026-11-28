/*
 * XREFs of BuildCalEraFromReg @ 0x1800F6628
 * Callers:
 *     InitJapaneseEraStruct @ 0x1800F7008 (InitJapaneseEraStruct.c)
 * Callees:
 *     GetCalendar @ 0x1800113E0 (GetCalendar.c)
 *     StringCchCopyNW @ 0x1800127CC (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     ConvertDateStringToTokenizedWords @ 0x1800F6D08 (ConvertDateStringToTokenizedWords.c)
 *     EraBubbleSort @ 0x1800F6DD0 (EraBubbleSort.c)
 *     FreeCalendarEraMem @ 0x1800F6E64 (FreeCalendarEraMem.c)
 *     IndexEras @ 0x1800F6FB8 (IndexEras.c)
 *     IsValidDate @ 0x1800F704C (IsValidDate.c)
 *     OpenJapaneseCalendarKey @ 0x1800F70B0 (OpenJapaneseCalendarKey.c)
 *     OpenJapaneseErasKey @ 0x1800F725C (OpenJapaneseErasKey.c)
 */

_WORD *BuildCalEraFromReg()
{
  unsigned __int16 *v0; // rbp
  _WORD *Heap; // rbx
  _WORD *v2; // rsi
  __int64 v3; // r12
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 Calendar; // rax
  int v7; // r13d
  ULONG v8; // edi
  int v9; // eax
  NTSTATUS v10; // eax
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // r9
  char *v17; // rsi
  unsigned int v18; // r8d
  char *v19; // r13
  char *v20; // rdi
  char *v21; // rcx
  __int64 v22; // r9
  unsigned int v23; // edx
  char *v24; // rax
  __int64 v25; // rsi
  PVOID v26; // rax
  PVOID v27; // rax
  PVOID v28; // rax
  PVOID v29; // rax
  PVOID v30; // rax
  __int16 v31; // dx
  const wchar_t *v32; // r8
  void *v33; // rcx
  ULONG v34; // edx
  _WORD v35[2]; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int16 *)((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v0 + 5) = 0LL;
  Heap = 0LL;
  *((_QWORD *)v0 + 9) = 0LL;
  v2 = 0LL;
  LODWORD(v3) = 0;
  *((_QWORD *)v0 + 7) = 0LL;
  *((_QWORD *)v0 + 8) = 0LL;
  LODWORD(v4) = 0;
  *((_QWORD *)v0 + 4) = 0LL;
  LODWORD(v5) = 0;
  Calendar = GetCalendar(0LL, 3u);
  if ( Calendar )
  {
    v7 = *(unsigned __int16 *)(qword_1802B6E18 + 2LL * *(unsigned int *)(Calendar + 20));
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = v7;
  }
  else
  {
    LOWORD(v7) = 0;
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C) = 0;
  }
  v8 = OpenJapaneseCalendarKey((PHANDLE)v0 + 9);
  if ( !v8 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)v0 + 6, L"InitialEraYear");
    if ( NtQueryValueKey(
           *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48),
           (PUNICODE_STRING)v0 + 6,
           KeyValueFullInformation,
           v0 + 64,
           0x214u,
           (PULONG)v0 + 6) >= 0
      && (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1)
       - (*(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                   + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                   + 0x80
                   + 2LL
                   * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1) - 1)) == 0) == 2
      && *(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                  + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                  + 0x80) == 49 )
    {
      v9 = gPreferNumericInitialJapaneseEra;
      if ( *(_WORD *)(*(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88)
                    + ((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                    + 0x80
                    + 2) == 24180 )
        v9 = 1;
      gPreferNumericInitialJapaneseEra = v9;
    }
    v8 = OpenJapaneseErasKey((PHANDLE)v0 + 5);
    *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34) = v8;
    if ( !v8 )
    {
      v10 = NtEnumerateValueKey(
              *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
              0,
              KeyValueFullInformation,
              v0 + 64,
              0x214u,
              (PULONG)v0 + 6);
      if ( v10 >= 0 )
      {
        do
        {
          LODWORD(v2) = (_DWORD)v2 + 1;
          v10 = NtEnumerateValueKey(
                  *(HANDLE *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28),
                  (ULONG)v2,
                  KeyValueFullInformation,
                  v0 + 64,
                  0x214u,
                  (PULONG)v0 + 6);
        }
        while ( v10 >= 0 );
        v7 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
      }
      if ( v10 != -2147483622 )
      {
        v8 = 1009;
        goto LABEL_17;
      }
      if ( (unsigned int)v2 < (unsigned __int16)v7 )
      {
LABEL_17:
        v2 = Heap;
        goto LABEL_18;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * (unsigned int)((_DWORD)v2 + 1));
      *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = Heap;
      if ( !Heap )
      {
        v8 = 8;
        v2 = 0LL;
        goto LABEL_18;
      }
      v14 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
      *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0;
      *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = Heap;
      v2 = Heap;
      v15 = NtEnumerateValueKey(v14, 0, KeyValueFullInformation, v0 + 64, 0x214u, (PULONG)v0 + 6);
      if ( v15 >= 0 )
      {
LABEL_31:
        v16 = *(unsigned int *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x88);
        v17 = (char *)v0 + v16 + 128;
        v18 = (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1)
            - (*(_WORD *)&v17[2 * ((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x8C) >> 1) - 1)] == 0);
        if ( (*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) >> 1)
           - (*(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL)
                       + 0x94
                       + 2LL
                       * (unsigned int)((*(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x90) >> 1) - 1)) == 0) != 10
          || v18 < 7
          || *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x84) != 1 )
        {
          goto LABEL_53;
        }
        v19 = *(char **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38);
        v20 = *(char **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40);
        v21 = (char *)v0 + v16 + 130;
        *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58) = v17;
        v22 = 0LL;
        v23 = 0;
        while ( 1 )
        {
          if ( *(_WORD *)v17 != 95 )
            goto LABEL_42;
          ++v23;
          *(_WORD *)v17 = 0;
          if ( v23 == 1 )
            break;
          if ( v23 == 2 )
          {
            v20 = v21;
            v4 = (v17 - v19) >> 1;
LABEL_42:
            v24 = *(char **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20);
            goto LABEL_43;
          }
          if ( v23 != 3 )
            goto LABEL_42;
          *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = v21;
          v24 = v21;
          v5 = (v17 - v20) >> 1;
LABEL_43:
          v17 += 2;
          v22 += 2LL;
          v21 += 2;
          if ( !--v18 )
          {
            Heap = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50);
            *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = v20;
            v8 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x34);
            *(_QWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = v19;
            v7 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x1C);
            if ( v23 >= 3 )
            {
              v25 = (v17 - v24) >> 1;
              if ( (unsigned int)ConvertDateStringToTokenizedWords(
                                   (int)v0 + 148,
                                   v23,
                                   (unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL,
                                   (int)v0 + 4,
                                   (__int64)(v0 + 4)) )
              {
                if ( (unsigned int)IsValidDate(
                                     *v0,
                                     *(unsigned __int16 *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 4),
                                     *(unsigned __int16 *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8)) )
                {
                  ++*Heap;
                  v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                  *(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] = v26;
                  if ( v26 )
                  {
                    v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v3 + 2));
                    *(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) = v27;
                    if ( v27 )
                    {
                      v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v4 + 2));
                      *(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 24LL) = v28;
                      if ( v28 )
                      {
                        v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v5 + 2));
                        *(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 32LL) = v29;
                        if ( v29 )
                        {
                          v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)(v25 + 2));
                          *(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 40LL) = v30;
                          if ( v30 )
                          {
                            v31 = *v0;
                            **(_WORD **)&Heap[4 * (unsigned __int16)*Heap] = 7;
                            *(_WORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 4LL) = v31;
                            *(_WORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 6LL) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 4);
                            *(_WORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 8LL) = *(_WORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 8);
                            *(_WORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 10LL) = v31 - 1;
                            *(_WORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 12LL) = 1;
                            v32 = *(const wchar_t **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x58);
                            **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) = v3;
                            **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 24LL) = v4;
                            **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 32LL) = v5;
                            **(_WORD **)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 40LL) = v25;
                            StringCchCopyNW(
                              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 16LL) + 2LL),
                              (unsigned int)(v3 + 1),
                              v32,
                              (unsigned int)(v3 + 1));
                            StringCchCopyNW(
                              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 24LL) + 2LL),
                              (unsigned int)(v4 + 1),
                              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x38),
                              (unsigned int)(v4 + 1));
                            StringCchCopyNW(
                              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 32LL) + 2LL),
                              (unsigned int)(v5 + 1),
                              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x40),
                              (unsigned int)(v5 + 1));
                            StringCchCopyNW(
                              (STRSAFE_LPWSTR)(*(_QWORD *)(*(_QWORD *)&Heap[4 * (unsigned __int16)*Heap] + 40LL) + 2LL),
                              (unsigned int)(v25 + 1),
                              *(STRSAFE_PCNZWCH *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20),
                              (unsigned int)(v25 + 1));
                            goto LABEL_53;
                          }
                        }
                      }
                    }
                  }
                  v8 = 8;
                  goto LABEL_17;
                }
              }
            }
LABEL_53:
            v33 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
            v34 = *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) + 1;
            *(_DWORD *)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = v34;
            v15 = NtEnumerateValueKey(v33, v34, KeyValueFullInformation, v0 + 64, 0x214u, (PULONG)v0 + 6);
            if ( v15 < 0 )
            {
              v2 = *(_WORD **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
              goto LABEL_55;
            }
            goto LABEL_31;
          }
        }
        v19 = v21;
        v3 = v22 >> 1;
        goto LABEL_42;
      }
LABEL_55:
      if ( v15 == -2147483622 )
      {
        EraBubbleSort(Heap);
        IndexEras(Heap);
      }
      else
      {
        v8 = 1009;
      }
    }
  }
LABEL_18:
  v11 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28);
  if ( v11 )
    NtClose(v11);
  v12 = *(void **)(((unsigned __int64)v35 & 0xFFFFFFFFFFFFFFE0uLL) + 0x48);
  if ( v12 )
    NtClose(v12);
  if ( v8 || Heap && *v2 < (unsigned __int16)v7 )
  {
    FreeCalendarEraMem(Heap);
    Heap = 0LL;
  }
  RtlSetLastWin32Error(v8);
  return Heap;
}
