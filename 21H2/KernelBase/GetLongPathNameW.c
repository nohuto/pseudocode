/*
 * XREFs of GetLongPathNameW @ 0x1800711A0
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18004C9B0 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1800F9050 (GetLongPathNameA.c)
 * Callees:
 *     FindClose @ 0x180024200 (FindClose.c)
 *     FindLFNorSFN_U @ 0x180024980 (FindLFNorSFN_U.c)
 *     SetErrorMode @ 0x180024C60 (SetErrorMode.c)
 *     SkipPathTypeIndicator_U @ 0x180024D20 (SkipPathTypeIndicator_U.c)
 *     FindFirstFileExW @ 0x180027F30 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x180028BC0 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 *     memmove_0 @ 0x1800B71E3 (memmove_0.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  __int16 *v7; // r15
  UINT v8; // esi
  __int16 *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  SIZE_T v12; // rdi
  __int16 *Heap; // rax
  __int16 *v14; // rcx
  __int16 *v15; // r12
  LPWSTR v16; // r13
  DWORD v17; // edx
  __int64 v18; // r8
  __int64 v19; // rax
  DWORD v20; // edi
  size_t v21; // rbx
  __int16 v22; // bx
  HANDLE FirstFile; // rax
  __int64 v24; // rax
  char *v25; // rcx
  size_t v26; // rbx
  PVOID v27; // rax
  __int64 v28; // rsi
  DWORD v30; // [rsp+30h] [rbp-2D8h]
  UINT v31; // [rsp+34h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+40h] [rbp-2C8h]
  char *v34; // [rsp+48h] [rbp-2C0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2B8h]
  char *v36; // [rsp+58h] [rbp-2B0h] BYREF
  LPWSTR v37; // [rsp+60h] [rbp-2A8h]
  __int16 *v38; // [rsp+68h] [rbp-2A0h]
  char FindFileData[44]; // [rsp+70h] [rbp-298h] BYREF
  _WORD Src[274]; // [rsp+9Ch] [rbp-26Ch] BYREF

  v6 = 0;
  v30 = 0;
  v34 = 0LL;
  v36 = 0LL;
  P = 0LL;
  v7 = 0LL;
  lpFileName = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = SetErrorMode(0x8001u);
  v31 = v8;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v9 = (__int16 *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v9 || !*v9 || !(unsigned int)FindLFNorSFN_U(v9, (__int16 **)&v34, (__int16 **)&v36, 0) )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( lpszShortPath[v28] );
      v6 = v28;
      v30 = v28;
      if ( cchBuffer > (unsigned int)v28 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
          memmove_0(lpszLongPath, lpszShortPath, 2LL * (unsigned int)(v28 + 1));
      }
      else
      {
        v6 = v28 + 1;
        v30 = v28 + 1;
      }
      goto LABEL_35;
    }
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( lpszShortPath[v11] );
    v12 = 2LL * (unsigned int)(v11 + 1);
    Heap = (__int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v12);
    v7 = Heap;
    lpFileName = (WCHAR *)Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_35;
    }
    memmove_0(Heap, lpszShortPath, v12);
    v14 = &v7[(v34 - (char *)lpszShortPath) >> 1];
    v34 = (char *)v14;
    v15 = &v7[(v36 - (char *)lpszShortPath) >> 1];
    v36 = (char *)v15;
    v16 = lpszLongPath;
    v37 = lpszLongPath;
    v17 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
      goto LABEL_13;
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v12 / 2] )
      {
        v18 = cchBuffer;
LABEL_38:
        v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v18);
        P = v27;
        if ( !v27 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_34:
          v7 = (__int16 *)lpFileName;
LABEL_35:
          v8 = v31;
          goto LABEL_55;
        }
        v16 = (LPWSTR)v27;
        v37 = (LPWSTR)v27;
        v15 = (__int16 *)v36;
        v14 = (__int16 *)v34;
        v7 = (__int16 *)lpFileName;
        v17 = cchBuffer;
LABEL_13:
        v38 = v7;
        v6 = 0;
        while ( 1 )
        {
          v19 = v14 - v7;
          v20 = v19 + v6;
          if ( (_DWORD)v19 && v17 > v20 )
          {
            v21 = 2LL * (unsigned int)v19;
            memmove_0(v16, v7, v21);
            v16 = (LPWSTR)((char *)v16 + v21);
            v37 = v16;
          }
          v22 = *v15;
          *v15 = 0;
          FirstFile = FindFirstFileExW(lpFileName, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
          *v15 = v22;
          if ( FirstFile == (HANDLE)-1LL )
            break;
          FindClose(FirstFile);
          v24 = -1LL;
          do
            ++v24;
          while ( Src[v24] );
          if ( (_DWORD)v24 )
          {
            v25 = (char *)Src;
            v34 = (char *)Src;
          }
          else
          {
            v25 = v34;
            v24 = ((char *)v15 - v34) >> 1;
          }
          v6 = v24 + v20;
          v30 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v26 = 2LL * (unsigned int)v24;
            memmove_0(v16, v25, v26);
            v16 = (LPWSTR)((char *)v16 + v26);
            v37 = v16;
          }
          v7 = v15;
          v38 = v15;
          if ( !*v15 || !(unsigned int)FindLFNorSFN_U(v15, (__int16 **)&v34, (__int16 **)&v36, 0) )
            goto LABEL_28;
          v15 = (__int16 *)v36;
          v14 = (__int16 *)v34;
          v17 = cchBuffer;
        }
        v6 = 0;
        v30 = 0;
LABEL_28:
        if ( v6 )
        {
          do
            ++v10;
          while ( v7[v10] );
          v6 += v10;
          v30 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            memmove_0(v16, v7, 2LL * (unsigned int)(v10 + 1));
            if ( P )
              memmove_0(lpszLongPath, P, 2LL * (v6 + 1));
          }
          else
          {
            v30 = ++v6;
          }
        }
        goto LABEL_34;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_13;
    }
    v18 = cchBuffer;
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
      goto LABEL_13;
    goto LABEL_38;
  }
LABEL_55:
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFileName);
    v6 = v30;
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v30;
  }
  SetErrorMode(v8);
  return v6;
}
