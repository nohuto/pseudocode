/*
 * XREFs of ?_ProcessAttach@@YGHPAUHINSTANCE__@@@Z @ 0x69958F2D
 * Callers:
 *     _DllMain@12 @ 0x6998FDBC (_DllMain@12.c)
 * Callees:
 *     _McGenEventRegister_EtwEventRegister@16 @ 0x69959070 (_McGenEventRegister_EtwEventRegister@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall _ProcessAttach(HINSTANCE this)
{
  _RTL_CRITICAL_SECTION *v1; // eax
  _RTL_CRITICAL_SECTION *v2; // esi

  g_hinst = this;
  dword_69D44604 = this;
  dword_69D4664C = 124;
  if ( !g_pUrlCapabilityCache )
  {
    v1 = (_RTL_CRITICAL_SECTION *)operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
    v2 = v1;
    if ( v1 )
    {
      LODWORD(v1->SpinCount) = 0;
      InitializeCriticalSection(v1);
    }
    else
    {
      v2 = 0;
    }
    g_pUrlCapabilityCache = v2;
  }
  g_srwCachedShellState.Ptr = 0;
  g_srwExtCache.Ptr = 0;
  g_srwftdCache.Ptr = 0;
  InitializeCriticalSection(&g_csHashTable);
  g_uCodePage = GetACP();
  g_srwFDNotifySourceLock.Ptr = 0;
  g_hEventInitCplModule = 0;
  McGenEventRegister_EtwEventRegister(
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_Core_Provider_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  dword_69D444C8 = -1;
  g_clsidInfoCache.Ptr = 0;
  g_tlsRecycleBin = TlsAlloc();
  g_tlsUndoManager = TlsAlloc();
  g_tlsMessageFilter = TlsAlloc();
  g_tlsDUIDeferUninitialization = TlsAlloc();
  g_tlsManageLibraryDialog = TlsAlloc();
  g_tlsThumbnailAdornerFactory = TlsAlloc();
  g_tlsNotificationDispatcher = TlsAlloc();
  g_tlsWBCache = TlsAlloc();
  g_tlsThumbnailCache = TlsAlloc();
  g_tlsUIThumbnailCache = TlsAlloc();
  return 1;
}
