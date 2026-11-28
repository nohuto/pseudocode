/*
 * XREFs of ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x18046CE30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B746C (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc(void *pv)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( (int)CApplicationAssociationRegistration::CreateInstance(&GUID_b00dc47b_bff4_4318_be5b_a5856f9169a2, &ppv) >= 0 )
    {
      if ( !c_rgszBrowserExts || *(_WORD *)c_rgszBrowserExts != 46 )
        v2 = 1;
      (*(void (__fastcall **)(void *, void *, const unsigned __int16 * near *, _QWORD))(*(_QWORD *)ppv + 24LL))(
        ppv,
        pv,
        c_rgszBrowserExts,
        v2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
