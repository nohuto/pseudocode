/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18003211C
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x18003205C (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180030EE0 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800324D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18008BE04 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800BA6D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18012D4E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  void *v10; // rax
  void *v11; // rcx
  void *v12; // rbx
  HANDLE FileW; // rax
  wil::details *v14; // rcx
  char *v15; // r14
  void *v16; // rsi
  const char *v17; // r9
  int v18; // eax
  void *v19; // rax
  void *v20; // rdx
  void *v21; // rbx
  unsigned int v22; // eax
  DWORD nFileSizeLow; // edx
  int v24; // eax
  __int64 v26; // rdx
  DWORD LastError; // ebx
  __int64 v28; // rdx
  __int64 v29; // rdx
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-19h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+50h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( !a2 )
  {
    v6 = -2147467261;
    v26 = 225LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v6);
    return v6;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = v5 == 0 ? 0x80070057 : 0;
  if ( v5 )
    v7 = 0x7FFFFFFF - v5;
  else
    v7 = 0LL;
  if ( !v5 )
  {
    v26 = 227LL;
    goto LABEL_49;
  }
  v8 = v7 + 1;
  v9 = 2 * (v7 + 1);
  if ( !is_mul_ok(v7 + 1, 2uLL) )
    v9 = -1LL;
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = (void *)*((_QWORD *)this + 2);
  v12 = v10;
  if ( v10 != v11 )
  {
    operator delete[](v11);
    v11 = v12;
    *((_QWORD *)this + 2) = v12;
  }
  if ( !v11 )
  {
    v6 = -2147024882;
    v26 = 230LL;
    goto LABEL_49;
  }
  v6 = StringCchCopyW((unsigned __int16 *)v11, v8, a2);
  if ( (v6 & 0x80000000) != 0 )
  {
    v26 = 232LL;
    goto LABEL_49;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v15 = (char *)*((_QWORD *)this + 3);
  v16 = FileW;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v15);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v16;
  if ( v16 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr(v14);
  if ( !GetFileInformationByHandle(v16, &FileInformation) )
  {
    v28 = 238LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v28,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  }
  if ( FileInformation.nFileSizeHigh )
  {
    v29 = 241LL;
    goto LABEL_59;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, &NumberOfBytesRead, 0LL) )
  {
    v28 = 243LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v28,
             (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v17);
  }
  if ( NumberOfBytesRead != 24 )
  {
    v29 = 244LL;
    goto LABEL_59;
  }
  v18 = *((_DWORD *)this + 9);
  if ( !v18 )
  {
    v29 = 248LL;
    goto LABEL_59;
  }
  if ( v18 == 1 )
  {
    if ( *((_DWORD *)this + 8) != 24 )
    {
      v29 = 251LL;
      goto LABEL_59;
    }
  }
  else
  {
    if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 56, 8u, &NumberOfBytesRead, 0LL) )
    {
      v28 = 257LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v28,
               (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v17);
    }
    if ( NumberOfBytesRead != 8 )
    {
      v29 = 258LL;
      goto LABEL_59;
    }
    if ( *((_DWORD *)this + 9) >= 3u )
    {
      if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 64, 0x298u, &NumberOfBytesRead, 0LL) )
      {
        v28 = 262LL;
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)v28,
                 (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                 v17);
      }
      if ( NumberOfBytesRead != 664 )
      {
        v29 = 263LL;
        goto LABEL_59;
      }
      if ( *((_DWORD *)this + 9) >= 4u )
      {
        if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 728, 8u, &NumberOfBytesRead, 0LL) )
        {
          v28 = 267LL;
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)v28,
                   (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v17);
        }
        if ( NumberOfBytesRead != 8 )
        {
          v29 = 268LL;
          goto LABEL_59;
        }
        if ( *((_DWORD *)this + 9) >= 5u )
        {
          if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 736, 4u, &NumberOfBytesRead, 0LL) )
          {
            v28 = 272LL;
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)v28,
                     (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v17);
          }
          if ( NumberOfBytesRead != 4 )
          {
            v29 = 273LL;
            goto LABEL_59;
          }
        }
      }
    }
  }
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v29 = 279LL;
    goto LABEL_59;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v29 = 280LL;
    goto LABEL_59;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    v6 = -2147418113;
    v26 = 283LL;
    goto LABEL_49;
  }
  v19 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v20 = (void *)*((_QWORD *)this + 93);
  v21 = v19;
  if ( v19 != v20 )
  {
    operator delete[](*((void **)this + 93));
    v20 = v21;
    *((_QWORD *)this + 93) = v21;
  }
  if ( !v20 )
  {
    v6 = -2147024882;
    v26 = 286LL;
    goto LABEL_49;
  }
  if ( ReadFile(*((HANDLE *)this + 3), v20, *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
  {
    v22 = *((_DWORD *)this + 12);
    if ( NumberOfBytesRead == v22 )
    {
      nFileSizeLow = FileInformation.nFileSizeLow;
      *((_DWORD *)this + 200) = v22 / *((_DWORD *)this + 13);
      v24 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
      v6 = v24;
      if ( v24 != -2147024809 )
      {
        if ( v24 >= 0 )
          return 0LL;
        v26 = 296LL;
        goto LABEL_49;
      }
      return 2147942487LL;
    }
    v29 = 290LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v28 = 289LL;
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v28,
           (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
           v17);
}
