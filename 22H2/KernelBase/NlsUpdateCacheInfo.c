/*
 * XREFs of NlsUpdateCacheInfo @ 0x180011E68
 * Callers:
 *     UpdateNlsInfoCache @ 0x180012228 (UpdateNlsInfoCache.c)
 *     GetLocaleInfoHelper @ 0x180017B60 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18001CF40 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18006C820 (GetUserOverrideWord.c)
 * Callees:
 *     ReadSettingsCache @ 0x180079C18 (ReadSettingsCache.c)
 */

char __fastcall NlsUpdateCacheInfo(_DWORD *a1, void *a2, int a3)
{
  _KEY_VALUE_ENTRY *v6; // rbx
  unsigned int *Heap; // rax
  unsigned int *v8; // rsi
  bool v9; // cf
  int v10; // ecx
  ULONG *p_DataLength; // r14
  char *v12; // r12
  __int64 v13; // rax
  char *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r13
  ULONG v17; // ecx
  NTSTATUS v18; // eax
  const wchar_t *v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  ULONG v22; // ecx
  errno_t v23; // eax
  __int16 v24; // ax
  __int16 v25; // dx
  _KEY_VALUE_ENTRY *v26; // rax
  __int64 v27; // r9
  _KEY_VALUE_ENTRY *v28; // rdx
  int v30; // [rsp+30h] [rbp-30h]
  ULONG BufferLength; // [rsp+34h] [rbp-2Ch] BYREF
  char *v32; // [rsp+38h] [rbp-28h]
  const wchar_t *v33; // [rsp+40h] [rbp-20h]
  char *v34; // [rsp+48h] [rbp-18h]
  __int64 v35; // [rsp+50h] [rbp-10h]
  __int64 v36; // [rsp+58h] [rbp-8h]
  ULONG RequiredBufferLength; // [rsp+A0h] [rbp+40h] BYREF
  int v38; // [rsp+B0h] [rbp+50h]
  unsigned int v39; // [rsp+B8h] [rbp+58h]

  v38 = a3;
  a1[394] = a3;
  *(_DWORD *)((char *)a1 + 1242) = 0xFFFF;
  a1[313] = 0xFFFF;
  *(_DWORD *)((char *)a1 + 1414) = 0xFFFF;
  v33 = 0LL;
  v6 = 0LL;
  Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
  v8 = Heap;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( Heap )
      {
        v26 = (_KEY_VALUE_ENTRY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x67CuLL);
        v6 = v26;
        if ( v26 )
        {
          v27 = 30LL;
          v28 = v26;
          do
          {
            v28->ValueName = *(PUNICODE_STRING *)((char *)&v28->ValueName + (char *)&OverrideDetails - (char *)v26);
            ++v28;
            --v27;
          }
          while ( v27 );
          BufferLength = 940;
          RequiredBufferLength = 0;
          if ( NtQueryMultipleValueKey(a2, v26, 0x1Eu, v8, &BufferLength, &RequiredBufferLength) < 0 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
            v6 = 0LL;
          }
        }
      }
    }
  }
  v35 = 0LL;
  v9 = a3 != 0;
  v10 = 0;
  p_DataLength = &v6->DataLength;
  v30 = 0;
  v12 = (char *)((char *)&OverrideDetails - (char *)v6);
  v13 = v9 ? 32LL : 1LL;
  v34 = (char *)((char *)&OverrideDetails - (char *)v6);
  v14 = (char *)(&unk_180191FB8 - (_UNKNOWN *)v6);
  v36 = v13;
  v32 = (char *)(&unk_180191FB8 - (_UNKNOWN *)v6);
  v15 = 0LL;
  do
  {
    v16 = *(_QWORD *)&v12[(_QWORD)p_DataLength];
    if ( v6 && v10 < 30 )
    {
      v17 = *p_DataLength;
      v19 = (const wchar_t *)((char *)v8 + p_DataLength[1]);
      RequiredBufferLength = *p_DataLength;
      v20 = p_DataLength[2];
      v33 = v19;
      v39 = v20;
    }
    else
    {
      if ( v15 < v13 && a2 && v8 )
      {
        v18 = NtQueryValueKey(
                a2,
                *(PUNICODE_STRING *)((char *)p_DataLength + (_QWORD)v12 - 8),
                KeyValuePartialInformation,
                v8,
                0xB6u,
                &RequiredBufferLength);
        v19 = (const wchar_t *)(v8 + 3);
        v14 = v32;
        v17 = RequiredBufferLength - 12;
        RequiredBufferLength -= 12;
        v20 = v8[1];
        v39 = v8[1];
        v33 = (const wchar_t *)(v8 + 3);
      }
      else
      {
        v17 = RequiredBufferLength;
        v18 = -1073741823;
        v19 = v33;
        v20 = v39;
      }
      if ( v18 < 0 )
      {
LABEL_7:
        *(_WORD *)((char *)a1 + v16) = -1;
        if ( *(_QWORD *)((char *)p_DataLength + (_QWORD)v14) )
          *(_WORD *)((char *)a1 + v16 + 2) = 0;
        goto LABEL_9;
      }
    }
    if ( (_DWORD)v20 != 1 || !v19 || !v17 || (v17 & 1) != 0 || *(const wchar_t *)((char *)v19 + v17 - 2) )
      goto LABEL_7;
    v21 = *(_QWORD *)((char *)p_DataLength + (_QWORD)v14);
    v22 = (v17 >> 1) - 1;
    RequiredBufferLength = v22;
    if ( v21 )
    {
      v23 = wcsncpy_s((wchar_t *)((char *)a1 + v16 + 2), v21 - 1, v19, v22);
      v14 = v32;
      if ( v23 )
      {
        v24 = -1;
        *(_WORD *)((char *)a1 + v16 + 2) = 0;
      }
      else
      {
        v24 = RequiredBufferLength;
      }
      v12 = v34;
      *(_WORD *)((char *)a1 + v16) = v24;
    }
    else
    {
      v25 = 0;
      if ( v22 - 1 <= 2 )
      {
        while ( (unsigned __int16)(*v19 - 48) <= 9u )
        {
          --v22;
          v25 = *v19++ + 10 * v25 - 48;
          RequiredBufferLength = v22;
          if ( !v22 )
            goto LABEL_30;
        }
      }
      v25 = -1;
LABEL_30:
      *(_WORD *)((char *)a1 + v16) = v25;
      v14 = v32;
    }
LABEL_9:
    p_DataLength += 6;
    v10 = v30 + 1;
    v13 = v36;
    v15 = v35 + 1;
    v30 = v10;
    ++v35;
  }
  while ( (unsigned int)v10 < 0x20 );
  if ( v6 )
    LOBYTE(v13) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  if ( v8 )
    LOBYTE(v13) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( v38 && a2 )
    LOBYTE(v13) = ReadSettingsCache(a1, a2, v15, v20);
  return v13;
}
