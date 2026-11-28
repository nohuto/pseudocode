/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18008D11C
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008D084 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     _Init_thread_footer @ 0x1800BA304 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800BA374 (_Init_thread_header.c)
 */

signed int __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  signed int result; // eax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 52) = v2;
  if ( v2 || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 56) = v3;
    if ( v3 || (result = ResultFromKnownLastError(), result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 58) = v4;
      if ( v4 || (result = ResultFromKnownLastError(), result >= 0) )
      {
        if ( dword_1805C1518 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
        {
          Init_thread_header(&dword_1805C1518);
          if ( dword_1805C1518 == -1 )
          {
            xmmword_1805B96C0 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
            xmmword_1805B96D0 = 0LL;
            Init_thread_footer(&dword_1805C1518);
          }
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellHookService *)((char *)this + 48),
                 (__int64)&xmmword_1805B96C0,
                 1uLL);
      }
    }
  }
  return result;
}
