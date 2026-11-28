/*
 * XREFs of ?InitializeAutoPlayForegroundControl@@YGXXZ @ 0x69ACB7A2
 * Callers:
 *     ?s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z @ 0x69ACFF20 (-s_LaunchDXP@CDeviceEventHandler@@SGJABU_GUID@@PBG1HPAH@Z.c)
 *     ?Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z @ 0x69B4FE50 (-Invoke@CAutoplayHandler@@UAGJPAUHWND__@@@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0 (-InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __stdcall InitializeAutoPlayForegroundControl()
{
  LPVOID v0; // esi
  int (__thiscall *v1)(_DWORD, LPVOID, GUID *, GUID *, void **); // edi
  LPVOID ppv; // [esp+10h] [ebp-18h] BYREF
  void *v3[4]; // [esp+14h] [ebp-14h] BYREF
  int v4; // [esp+24h] [ebp-4h]

  ppv = 0;
  v4 = 0;
  if ( CoCreateInstance(
         &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0,
         4u,
         &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv) >= 0 )
  {
    v3[0] = 0;
    LOBYTE(v4) = 1;
    v0 = ppv;
    v1 = *(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, void **))(*(_DWORD *)ppv + 12);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
    if ( v1(
           v1,
           v0,
           &IID_IRequestTrustedComponentForegroundControlInitialization,
           &_GUID_2a239388_fc85_4077_981e_9e4205cf9451,
           v3) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, GUID *))(*(_DWORD *)v3[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v3[0] + 12),
        v3[0],
        &CLSID_InitializeAutoPlayForegroundControl);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
}
