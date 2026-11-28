/*
 * XREFs of ?OpenInterruptHandle@FileSystemInterruptSource@@UAGJH@Z @ 0x69970BE0
 * Callers:
 *     ?Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z @ 0x69943930 (-Suspend@FileSystemInterruptSource@@UAGJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ @ 0x69970B96 (-InitDirectoryHandle@FileSystemInterruptSource@@AAEJXZ.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAXP6GHPAX@Z$1?CloseHandle@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@SGXPAX@Z @ 0x699469EF (-close_reset@-$resource_policy@PAXP6GHPAX@Z$1-CloseHandle@@YGH0@ZU-$integral_constant@I$0A@@wist.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___ @ 0x69990A10 (wil--details--lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___--_lambda_call__lambda_43bb.c)
 *     ShouldSuppressErrorTelemetry @ 0x69991077 (ShouldSuppressErrorTelemetry.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 */

unsigned int __stdcall FileSystemInterruptSource::OpenInterruptHandle(LPCWSTR *this, int a2)
{
  unsigned int v2; // esi
  const WCHAR *FileW; // eax
  WCHAR *v4; // ecx
  const WCHAR *v5; // edi
  DWORD LastError; // eax
  void *v7; // ecx
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  unsigned int v11; // [esp+8h] [ebp-28h]
  _DWORD v12[2]; // [esp+14h] [ebp-1Ch] BYREF
  char v13; // [esp+1Ch] [ebp-14h]
  int v14; // [esp+2Ch] [ebp-4h]

  v12[0] = &a2;
  v13 = 1;
  v12[1] = this - 4;
  v2 = 0;
  v14 = 0;
  FileW = (const WCHAR *)CreateFileW(this[546], 1u, 7u, 0, 3u, 0x42000000u, 0);
  v4 = (WCHAR *)this[25];
  v5 = FileW;
  if ( v4 && v4 != (WCHAR *)-1 )
    wil::details::resource_policy<void *,int (__stdcall *)(void *),&int CloseHandle(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>::close_reset(v4);
  this[25] = v5;
  if ( !v5 || v5 == (const WCHAR *)-1 )
  {
    LastError = GetLastError();
    this[16] = (LPCWSTR)LastError;
    if ( (unsigned __int8)ShouldSuppressErrorTelemetry(LastError) )
    {
      v2 = (unsigned int)v7;
      if ( (int)v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
    }
    else if ( v7 )
    {
      v2 = wil::details::in1diag3::Return_Win32(
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
             v7,
             v9,
             v10,
             v11);
    }
  }
  wil::details::lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___::_lambda_call__lambda_43bbf9457443fd0395e5af23cf335344___(v12);
  return v2;
}
