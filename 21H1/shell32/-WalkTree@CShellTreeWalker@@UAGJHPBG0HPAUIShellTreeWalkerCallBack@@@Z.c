/*
 * XREFs of ?WalkTree@CShellTreeWalker@@UAGJHPBG0HPAUIShellTreeWalkerCallBack@@@Z @ 0x69B885A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z @ 0x69B88754 (-_CallCallBacks@CShellTreeWalker@@AAEJKPAU_WIN32_FIND_DATAW@@_K@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ @ 0x69B88AC5 (-_WalkCurrentFolder@CShellTreeWalker@@AAEJXZ.c)
 */

int __stdcall CShellTreeWalker::WalkTree(
        CShellTreeWalker *this,
        char a2,
        char *a3,
        const unsigned __int16 *a4,
        int a5,
        struct IShellTreeWalkerCallBack *a6)
{
  int v6; // esi
  int v7; // eax
  void **v9; // ebx
  void *v10; // eax
  char *v11; // ecx
  __int16 v12; // ax
  HANDLE FirstFileW; // eax
  unsigned __int16 *FileNameW; // ebx
  signed int LastError; // eax
  bool v16; // sf
  size_t v18; // [esp-4h] [ebp-274h]
  unsigned int v19; // [esp+0h] [ebp-270h]
  unsigned int v20; // [esp+0h] [ebp-270h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-26Ch]
  const unsigned __int16 *v22; // [esp+4h] [ebp-26Ch]
  void (__stdcall *StackCookie)(LPVOID); // [esp+Ch] [ebp-264h] BYREF
  int StackCookie_4; // [esp+10h] [ebp-260h]
  void *v25; // [esp+14h] [ebp-25Ch] BYREF
  _WIN32_FIND_DATAW FindFileData; // [esp+18h] [ebp-258h] BYREF

  if ( a6 )
  {
    if ( a3 )
    {
      v6 = 0;
      StackCookie_4 = 0;
      if ( *(_WORD *)a3 )
      {
        *((_DWORD *)this + 14) = a6;
        v7 = a2 & 0x7F;
        *((_DWORD *)this + 2) = v7;
        if ( (a2 & 4) != 0 )
          *((_DWORD *)this + 2) = v7 | 1;
        *((_DWORD *)this + 13) = a4;
        if ( (a2 & 2) == 0 )
          a5 = 256;
        *((_DWORD *)this + 3) = a5;
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v25,
          a3,
          0xFFFFFFFF);
        v9 = (void **)((char *)this + 48);
        if ( (void **)((char *)this + 48) == &v25 )
        {
          v10 = v25;
        }
        else
        {
          if ( *v9 )
            wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v9);
          *v9 = v25;
          v10 = 0;
        }
        if ( v10 )
        {
          v25 = v10;
          StackCookie = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&StackCookie, &v25);
        }
        if ( *v9 )
        {
          v11 = (char *)*v9;
          do
          {
            v12 = *(_WORD *)v11;
            v11 += 2;
          }
          while ( v12 != (_WORD)StackCookie_4 );
          LODWORD(v18) = ((v11 - ((_BYTE *)*v9 + 2)) >> 1) + 1;
          PathCchRemoveBackslash((PWSTR)*v9, v18);
          FirstFileW = FindFirstFileW((LPCWSTR)*v9, &FindFileData);
          if ( FirstFileW == (HANDLE)-1 )
          {
            if ( GetFileAttributesExW((LPCWSTR)*v9, GetFileExInfoStandard, &FindFileData) )
            {
              FileNameW = PathFindFileNameW((LPCWSTR)*v9);
              v6 = StringCchCopyW(260, (char *)FindFileData.cFileName, FileNameW, v19, v21);
              if ( v6 < 0 )
              {
LABEL_28:
                if ( !v6 && !CShellTreeWalker::_WalkCurrentFolder(this) )
                  CShellTreeWalker::_CallCallBacks(this, 3u, &FindFileData, 0LL);
                return 0;
              }
              StringCchCopyW(14, (char *)FindFileData.cAlternateFileName, FileNameW, v20, v22);
            }
            else
            {
              LastError = GetLastError();
              v6 = LastError;
              v16 = LastError < 0;
              if ( LastError <= 0 )
                goto LABEL_26;
              v6 = (unsigned __int16)LastError | 0x80070000;
            }
          }
          else
          {
            FindClose(FirstFileW);
          }
          v16 = v6 < 0;
LABEL_26:
          if ( !v16 )
            v6 = CShellTreeWalker::_CallCallBacks(this, 2u, &FindFileData, 0LL);
          goto LABEL_28;
        }
      }
    }
  }
  return 0;
}
