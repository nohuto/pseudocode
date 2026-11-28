/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QAEJXZ @ 0x1011AAF3
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011AA78 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAU.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

int __thiscall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  int result; // eax
  bool v6; // sf

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 28) = v2;
  if ( v2
    && (v3 = RegisterWindowMessageW(L"UpdateDesktopAppID"), (*((_DWORD *)this + 32) = v3) != 0)
    && (v4 = RegisterWindowMessageW(L"SysFrostedWindow"), (*((_DWORD *)this + 34) = v4) != 0) )
  {
    if ( dword_10440980 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
    {
      _Init_thread_header(&dword_10440980);
      if ( dword_10440980 == -1 )
      {
        byte_1043C40C = SID_ImmersiveShellHookService;
        *((_DWORD *)&byte_1043C40C + 3) = *((_DWORD *)&SID_ImmersiveShellHookService + 3);
        dword_1043C41C = 0;
        dword_1043C420 = 0;
        _Init_thread_footer(&dword_10440980);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellHookService *)((char *)this + 24),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&byte_1043C40C,
             1u);
  }
  else
  {
    result = GetLastError();
    v6 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v6 = result < 0;
    }
    if ( !v6 )
      return -2147467259;
  }
  return result;
}
