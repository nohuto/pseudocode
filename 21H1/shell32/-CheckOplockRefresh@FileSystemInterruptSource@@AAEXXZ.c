/*
 * XREFs of ?CheckOplockRefresh@FileSystemInterruptSource@@AAEXXZ @ 0x69AB311D
 * Callers:
 *     _lambda_43bbf9457443fd0395e5af23cf335344_::operator() @ 0x69990A24 (_lambda_43bbf9457443fd0395e5af23cf335344_--operator().c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?RefreshOplock@FileSystemInterruptSource@@UAGJXZ @ 0x69AB3FD0 (-RefreshOplock@FileSystemInterruptSource@@UAGJXZ.c)
 */

void __thiscall FileSystemInterruptSource::CheckOplockRefresh(FileSystemInterruptSource *this)
{
  unsigned int v1; // esi
  HWND v2; // eax
  void *v3; // [esp+0h] [ebp-8h]
  unsigned int v4; // [esp+4h] [ebp-4h]
  const char *savedregs; // [esp+8h] [ebp+0h]

  v1 = *((_DWORD *)this + 24);
  if ( v1 == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v3,
      v4,
      savedregs);
  if ( *((_DWORD *)this + 29) && *((_DWORD *)this + 29) != -1 )
  {
    if ( *((_DWORD *)this + 26) )
    {
      FileSystemInterruptSource::RefreshOplock((FileSystemInterruptSource *)((char *)this + 16));
    }
    else
    {
      v2 = (HWND)_SCNGetWindow(0);
      SetTimer(v2, v1 | 0x7D000000000LL, 0, (TIMERPROC)v3);
    }
  }
}
