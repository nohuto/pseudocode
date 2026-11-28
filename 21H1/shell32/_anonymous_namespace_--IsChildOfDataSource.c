/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x698CAE42
 * Callers:
 *     ?_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z @ 0x698CAEB4 (-_OptionallyExpandParent@CProperTreeHost@@AAEXPAUIShellItem@@@Z.c)
 *     ?_ShouldPersistExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698CAEED (-_ShouldPersistExpandedState@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall anonymous_namespace_::IsChildOfDataSource(_DWORD **this)
{
  bool v2; // bl
  const struct _GUID *v4; // [esp+0h] [ebp-34h]
  const struct _GUID *v5; // [esp+4h] [ebp-30h]
  unsigned int v6[4]; // [esp+10h] [ebp-24h] BYREF
  void *v7[5]; // [esp+20h] [ebp-14h] BYREF

  v2 = 0;
  v7[0] = 0;
  v7[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  if ( GetParentAndChildIDListFromItem(this, (int)&_GUID_0000010c_0000_0000_c000_000000000046, v7, 0) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v7[0] + 12))(
         *(_DWORD *)(*(_DWORD *)v7[0] + 12),
         v7[0],
         v6) >= 0 )
  {
    v2 = IsEqualGUID(v4, v5) != 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v7);
  return v2;
}
