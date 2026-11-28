/*
 * XREFs of ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SGKPAX@Z @ 0x69C1AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_IsFileExtension@@YG_NPBG@Z @ 0x698FE592 (-_IsFileExtension@@YG_NPBG@Z.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z @ 0x69923004 (-CreateInstance@CApplicationAssociationRegistration@@SGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __stdcall CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc(void *pv)
{
  void *v1; // esi
  void (__thiscall *v2)(void *, void *, int, bool); // edi
  bool IsFileExtension; // al
  int v4; // ecx
  void *v6[4]; // [esp+10h] [ebp-14h] BYREF
  int v7; // [esp+20h] [ebp-4h]

  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    v6[0] = 0;
    v7 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
    if ( CApplicationAssociationRegistration::CreateInstance(&_GUID_b00dc47b_bff4_4318_be5b_a5856f9169a2, v6) >= 0 )
    {
      v1 = v6[0];
      v2 = *(void (__thiscall **)(void *, void *, int, bool))(*(_DWORD *)v6[0] + 12);
      IsFileExtension = _IsFileExtension(c_rgszBrowserExts);
      v2(v1, pv, v4, !IsFileExtension);
    }
    v7 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0;
}
