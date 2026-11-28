/*
 * XREFs of ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007E7F8
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180008EE4 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18007E7AC (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180265BC0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z @ 0x1802695D0 (-SetApplicationController@CInputDialExperienceManager@@UEAAJ_KE0E@Z.c)
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x18026AF60 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x18033A9A4 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803E3940 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18003FE98 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 */

wil::ThreadErrorContext *__fastcall wil::ThreadErrorContext::ThreadErrorContext(wil::ThreadErrorContext *this)
{
  wil::ThreadErrorContext *v1; // rbx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  int v3; // ecx
  __int64 v4; // rax

  v1 = this;
  LOBYTE(this) = 1;
  ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(this);
  *((_DWORD *)v1 + 2) = 0;
  *((_DWORD *)v1 + 3) = 0;
  *(_QWORD *)v1 = ThreadLocalDataCache;
  if ( ThreadLocalDataCache )
  {
    *((_DWORD *)v1 + 3) = *((_DWORD *)ThreadLocalDataCache + 4);
    v3 = **((_DWORD **)ThreadLocalDataCache + 1);
    v4 = *(_QWORD *)v1;
    *((_DWORD *)v1 + 2) = v3;
    *(_DWORD *)(v4 + 16) = v3;
  }
  return v1;
}
