/*
 * XREFs of _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::operator() @ 0x69C5771E
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___::Run @ 0x69C59310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___--Run.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x698C6D13 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 */

unsigned int __thiscall lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::operator()(int this)
{
  unsigned int v3; // [esp+0h] [ebp-28h]
  const struct ExecuteItemCommandLaunchProperties *v4; // [esp+4h] [ebp-24h]
  void *v5; // [esp+10h] [ebp-18h] BYREF
  void *v6[4]; // [esp+14h] [ebp-14h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  v5 = 0;
  v7 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
  if ( CMarshaledInterface::_Unmarshal((CMarshaledInterface *)this, &_GUID_00000000_0000_0000_c000_000000000046, &v5, 0) >= 0 )
  {
    v6[0] = 0;
    LOBYTE(v7) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v6);
    if ( CMarshaledInterface::_Unmarshal(
           (CMarshaledInterface *)(this + 4),
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v6,
           0) >= 0 )
      _ExecuteItemCommand(
        *(HWND *)(this + 8),
        *(struct IShellItem **)(*(_DWORD *)(this + 12) + 4),
        *(HWND *)(*(_DWORD *)(this + 16) + 4),
        *(const unsigned __int16 **)(this + 20),
        (const unsigned __int16 *)(this + 24),
        v3,
        v4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v6);
  }
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
}
