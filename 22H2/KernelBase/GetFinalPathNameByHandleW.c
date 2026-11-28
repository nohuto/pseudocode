/*
 * XREFs of GetFinalPathNameByHandleW @ 0x18004C9A0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002E0E4 (BasepGetVolumeNameFromReparsePoint.c)
 *     RetrieveFinalPathName @ 0x18009283C (RetrieveFinalPathName.c)
 *     GetFinalPathNameByHandleA @ 0x180123B10 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLastError @ 0x1800253A0 (GetLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetFileNameInformation @ 0x18004CC84 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18004CD60 (BasepGetObjectNTName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004D660 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004D73C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18004E7A4 (BasepGetVolumeGUIDFromNTName.c)
 *     GetLongPathNameW @ 0x180071190 (GetLongPathNameW.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v4; // rdi
  char v5; // r13
  DWORD v7; // r15d
  const unsigned __int16 *v8; // rsi
  DWORD v9; // r8d
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // ax
  int v12; // r14d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  ULONG v18; // ecx
  ULONG v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // r13d
  char *Heap; // rax
  unsigned __int16 *v24; // r14
  ULONG v25; // ecx
  DWORD v26; // r13d
  DWORD LongPathNameW; // ebx
  __int64 v28; // rax
  __int64 v29; // r8
  char *v30; // [rsp+38h] [rbp-8h]
  char *P; // [rsp+80h] [rbp+40h]

  v4 = -1LL;
  v5 = dwFlags;
  P = 0LL;
  v7 = 0;
  v8 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v18 = 6;
LABEL_45:
    RtlSetLastWin32Error(v18);
    return v7;
  }
  v9 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
    v9 = 2;
  v10 = (dwFlags & 1) + 1;
  if ( (dwFlags & 2) == 0 )
    v10 = dwFlags & 1;
  v11 = v10 + 1;
  if ( (dwFlags & 4) == 0 )
    v11 = v10;
  if ( v11 > 1u )
  {
    v18 = 87;
    goto LABEL_45;
  }
  v12 = 0;
  if ( (dwFlags & 4) == 0 )
    v12 = v9;
  if ( !v11 )
    v12 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_34;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_34;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_34;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)(2 * v13) );
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(2 * v14) );
  if ( v14 >= v13 )
  {
    v19 = 161;
LABEL_49:
    RtlSetLastWin32Error(v19);
    goto LABEL_34;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( *(_WORD *)(2 * v15) );
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)(2 * v16) );
  *(_WORD *)(2 * (v15 - v16)) = 0;
  if ( v12 != 1 )
  {
    if ( v12 != 3 || (unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
    {
LABEL_28:
      if ( (v5 & 8) != 0 )
        goto LABEL_31;
      v30 = 0LL;
      if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
      {
LABEL_30:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        v8 = (const unsigned __int16 *)v30;
        P = v30;
        do
LABEL_31:
          ++v4;
        while ( v8[v4] );
        v7 = v4;
        if ( (int)v4 + 1 > cchFilePath )
        {
          v7 = v4 + 1;
          RtlSetLastWin32Error(8u);
        }
        else
        {
          *lpszFilePath = 0;
          StringCchCatW(lpszFilePath, cchFilePath, v8);
        }
        goto LABEL_34;
      }
      if ( GetLastError() != 87 && GetLastError() != 124 && GetLastError() != 50
        || (v12 & 0xFFFFFFFD) == 0
        && (!(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) && GetLastError() == 8
         || !(unsigned int)BasepGetVolumeGUIDFromNTName(0LL)) )
      {
        goto LABEL_34;
      }
      v20 = -1LL;
      do
        ++v20;
      while ( *(_WORD *)(2 * v20) );
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)(2 * v21) );
      v22 = 2 * (cchFilePath + v20 + v21) + 2;
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v22);
      v30 = Heap;
      v24 = (unsigned __int16 *)Heap;
      if ( Heap )
      {
        StringCchCopyW(Heap, (unsigned __int64)v22 >> 1, 0LL);
        StringCchCatW(v24, (unsigned __int64)v22 >> 1, 0LL);
        v26 = v22 >> 1;
        LongPathNameW = GetLongPathNameW(v24, v24, v26);
        if ( !LongPathNameW )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
          goto LABEL_66;
        }
        if ( LongPathNameW < v26 )
        {
          v28 = -1LL;
          do
            ++v28;
          while ( *(_WORD *)(2 * v28) );
          v29 = -1LL;
          do
            ++v29;
          while ( v24[v29] );
          memmove_0(v24, &v24[(unsigned int)v28], 2 * (1LL - (unsigned int)v28 + v29));
          goto LABEL_30;
        }
        v7 = LongPathNameW + 1;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
        v25 = 0;
      }
      else
      {
        v25 = 8;
      }
      RtlSetLastWin32Error(v25);
LABEL_66:
      v8 = 0LL;
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL) )
    goto LABEL_28;
  if ( GetLastError() == 1 )
  {
    v19 = 3;
    goto LABEL_49;
  }
LABEL_34:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}
