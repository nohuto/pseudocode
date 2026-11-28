/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QAEJPBG@Z @ 0x100B358C
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGameList@@AAPBG@Z @ 0x100B34DB (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AAPBG@Details@WRL@Microsoft@@YGJPAPAVCQueryKnownGa.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x100B2C8F (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 *     ?ValidateKGL@CQueryKnownGameList@@AAEJK@Z @ 0x100B2D00 (-ValidateKGL@CQueryKnownGameList@@AAEJK@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x101BBAC6 (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 */

int __userpurge CQueryKnownGameList::RuntimeClassInitialize@<eax>(
        CQueryKnownGameList *this@<ecx>,
        void *a2@<edi>,
        unsigned __int16 *a3)
{
  unsigned __int16 *v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // edi
  void *v9; // eax
  void *v10; // ecx
  void *v11; // edi
  int v12; // esi
  HANDLE FileW; // eax
  int v14; // ecx
  void *v15; // edi
  int v16; // eax
  void *v17; // eax
  void *v18; // ecx
  void *v19; // edi
  unsigned int v20; // eax
  int v21; // eax
  DWORD nFileSizeLow; // [esp-8h] [ebp-50h]
  void *v23; // [esp-4h] [ebp-4Ch]
  const char *v24; // [esp+0h] [ebp-48h]
  const char *v25; // [esp+4h] [ebp-44h]
  int v26; // [esp+8h] [ebp-40h]
  DWORD NumberOfBytesRead; // [esp+Ch] [ebp-3Ch] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [esp+10h] [ebp-38h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      (unsigned int)v24,
      v25,
      v26);
    return -2147467261;
  }
  v5 = a3;
  v23 = a2;
  v6 = 0x7FFFFFFF;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v6;
  }
  while ( v6 );
  v8 = v6 != 0 ? 0 : -2147024809;
  if ( !v6 )
    goto LABEL_48;
  v7 = v6 != 0 ? 0x7FFFFFFF - v6 : 0;
  v9 = operator new[](
         (unsigned __int64)(unsigned int)(v7 + 1) >> 31 != 0 ? -1 : 2 * (v7 + 1),
         (const struct std::nothrow_t *)std::nothrow);
  v10 = (void *)*((_DWORD *)this + 3);
  v11 = v9;
  if ( v9 != v10 )
  {
    operator delete[](*((void **)this + 3));
    *((_DWORD *)this + 3) = v11;
    v10 = v11;
  }
  if ( !v10 )
  {
    v12 = -2147024882;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v12,
      (unsigned int)v23,
      v24,
      (int)v25);
    return v12;
  }
  v8 = StringCchCopyW(a3, (unsigned int)v23, (const unsigned __int16 *)v24);
  if ( v8 < 0 )
    goto LABEL_48;
  FileW = CreateFileW(*((LPCWSTR *)this + 3), 0x80000000, 1u, 0, 3u, 0x80u, 0);
  v14 = *((_DWORD *)this + 4);
  v15 = FileW;
  if ( v14 != -1 && v14 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset();
  *((_DWORD *)this + 4) = v15;
  if ( v15 == (void *)-1 )
    return wil::details::GetLastErrorFailHr();
  if ( !GetFileInformationByHandle(v15, &FileInformation) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v23,
             (unsigned int)v24,
             v25);
  if ( FileInformation.nFileSizeHigh )
    goto LABEL_47;
  if ( !ReadFile(*((HANDLE *)this + 4), (char *)this + 20, 0x18u, &NumberOfBytesRead, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v23,
             (unsigned int)v24,
             v25);
  if ( NumberOfBytesRead != 24 )
    goto LABEL_47;
  v16 = *((_DWORD *)this + 6);
  if ( !v16 )
    goto LABEL_47;
  if ( v16 == 1 )
  {
    if ( *((_DWORD *)this + 5) != 24 )
      goto LABEL_47;
  }
  else
  {
    if ( !ReadFile(*((HANDLE *)this + 4), (char *)this + 44, 8u, &NumberOfBytesRead, 0) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
               v23,
               (unsigned int)v24,
               v25);
    if ( NumberOfBytesRead != 8 )
      goto LABEL_47;
    if ( *((_DWORD *)this + 6) >= 3u )
    {
      if ( !ReadFile(*((HANDLE *)this + 4), (char *)this + 52, 0x298u, &NumberOfBytesRead, 0) )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                 v23,
                 (unsigned int)v24,
                 v25);
      if ( NumberOfBytesRead != 664 )
        goto LABEL_47;
      if ( *((_DWORD *)this + 6) >= 4u )
      {
        if ( !ReadFile(*((HANDLE *)this + 4), (char *)this + 716, 8u, &NumberOfBytesRead, 0) )
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                   v23,
                   (unsigned int)v24,
                   v25);
        if ( NumberOfBytesRead != 8 )
          goto LABEL_47;
        if ( *((_DWORD *)this + 6) >= 5u )
        {
          if ( !ReadFile(*((HANDLE *)this + 4), (char *)this + 724, 4u, &NumberOfBytesRead, 0) )
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                     v23,
                     (unsigned int)v24,
                     v25);
          if ( NumberOfBytesRead != 4 )
            goto LABEL_47;
        }
      }
    }
  }
  if ( *((_DWORD *)this + 9) >= FileInformation.nFileSizeLow || !*((_DWORD *)this + 10) )
    goto LABEL_47;
  if ( SetFilePointer(*((HANDLE *)this + 4), *((_DWORD *)this + 8), 0, 0) == -1 )
  {
    v12 = -2147418113;
    goto LABEL_52;
  }
  v17 = operator new[](*((_DWORD *)this + 9), (const struct std::nothrow_t *)std::nothrow);
  v18 = (void *)*((_DWORD *)this + 182);
  v19 = v17;
  if ( v17 != v18 )
  {
    operator delete[](*((void **)this + 182));
    *((_DWORD *)this + 182) = v19;
    v18 = v19;
  }
  if ( !v18 )
  {
    v12 = -2147024882;
    goto LABEL_52;
  }
  if ( !ReadFile(*((HANDLE *)this + 4), v18, *((_DWORD *)this + 9), &NumberOfBytesRead, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v23,
             (unsigned int)v24,
             v25);
  v20 = *((_DWORD *)this + 9);
  if ( NumberOfBytesRead != v20 )
  {
LABEL_47:
    v8 = -2147024809;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)v8,
      (unsigned int)v23,
      v24,
      (int)v25);
    return v8;
  }
  nFileSizeLow = FileInformation.nFileSizeLow;
  *((_DWORD *)this + 190) = v20 / *((_DWORD *)this + 10);
  v21 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
  v12 = v21;
  v8 = -2147024809;
  if ( v21 == -2147024809 )
    return v8;
  if ( v21 < 0 )
    goto LABEL_52;
  return 0;
}
