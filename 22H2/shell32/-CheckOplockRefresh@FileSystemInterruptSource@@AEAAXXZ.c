/*
 * XREFs of ?CheckOplockRefresh@FileSystemInterruptSource@@AEAAXXZ @ 0x18029FAE0
 * Callers:
 *     ?OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z @ 0x180073000 (-OpenInterruptHandle@FileSystemInterruptSource@@UEAAJH@Z.c)
 *     wil::details::lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___::_lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___ @ 0x18029F2C8 (wil--details--lambda_call__lambda_9b14450e3d1a2684071c8f6a5cab895e___--_lambda_call__lambda_9b14.c)
 * Callees:
 *     _SCNGetWindow @ 0x180076754 (_SCNGetWindow.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UEAAJXZ @ 0x1802A0F20 (-RefreshOplock@FileSystemInterruptSource@@UEAAJXZ.c)
 */

void __fastcall FileSystemInterruptSource::CheckOplockRefresh(
        FileSystemInterruptSource *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  UINT_PTR v4; // rbx
  HWND v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((unsigned int *)this + 42);
  if ( (_DWORD)v4 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4652LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  if ( (unsigned __int64)(*((_QWORD *)this + 24) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( *((_DWORD *)this + 44) )
    {
      FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 32));
    }
    else
    {
      v5 = (HWND)SCNGetWindow(0);
      SetTimer(v5, v4, 0x7D0u, 0LL);
    }
  }
}
