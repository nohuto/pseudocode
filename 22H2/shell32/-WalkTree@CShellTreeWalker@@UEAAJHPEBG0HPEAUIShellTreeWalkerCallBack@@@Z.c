/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z @ 0x1803AFD70
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z @ 0x1803AFF68 (-_CallCallBacks@CShellTreeWalker@@AEAAJKPEAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x1803B0368 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 */

__int64 __fastcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        char *a3,
        const char *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v7; // eax
  LPCWSTR *v9; // rsi
  void *v10; // rcx
  WCHAR *v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  HANDLE FirstFileW; // rax
  char *FileNameW; // rsi
  signed int LastError; // eax
  bool v17; // zf
  LPVOID pv[2]; // [rsp+20h] [rbp-288h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-278h] BYREF

  if ( a6 && a3 && *(_WORD *)a3 )
  {
    *((_QWORD *)this + 9) = a6;
    v7 = a2 & 0x7F;
    *((_DWORD *)this + 3) = v7;
    if ( (a2 & 4) != 0 )
      *((_DWORD *)this + 3) = v7 | 1;
    *((_QWORD *)this + 8) = a4;
    if ( (a2 & 2) == 0 )
      a5 = 256;
    *((_DWORD *)this + 4) = a5;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      pv,
      a3,
      0xFFFFFFFFFFFFFFFFuLL,
      a4);
    v9 = (LPCWSTR *)((char *)this + 56);
    if ( (LPVOID *)((char *)this + 56) == pv )
    {
      v10 = pv[0];
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 7,
        pv[0]);
      v10 = 0LL;
    }
    if ( v10 )
      CoTaskMemFree(v10);
    v11 = (WCHAR *)*v9;
    if ( *v9 )
    {
      v12 = 0;
      v13 = -1LL;
      do
        ++v13;
      while ( v11[v13] );
      PathCchRemoveBackslash(v11, v13 + 1);
      FirstFileW = FindFirstFileW(*v9, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( GetFileAttributesExW(*v9, GetFileExInfoStandard, &FindFileData) )
        {
          FileNameW = (char *)PathFindFileNameW(*v9);
          v12 = StringCchCopyW((char *)FindFileData.cFileName, 260LL, FileNameW);
          if ( v12 < 0 )
            goto LABEL_25;
          StringCchCopyW((char *)FindFileData.cAlternateFileName, 14LL, FileNameW);
        }
        else
        {
          LastError = GetLastError();
          v12 = LastError;
          if ( LastError > 0 )
            v12 = (unsigned __int16)LastError | 0x80070000;
        }
      }
      else
      {
        FindClose(FirstFileW);
      }
      v17 = v12 == 0;
      if ( v12 < 0 )
      {
LABEL_26:
        if ( v17 && !(unsigned int)CShellTreeWalker::_WalkCurrentFolder(this) )
          CShellTreeWalker::_CallCallBacks(this, 3u, &FindFileData, 0LL);
        return 0LL;
      }
      v12 = CShellTreeWalker::_CallCallBacks(this, 2u, &FindFileData, 0LL);
LABEL_25:
      v17 = v12 == 0;
      goto LABEL_26;
    }
  }
  return 0LL;
}
