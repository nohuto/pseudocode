/*
 * XREFs of ?_IsRemovableAndNotInCFD@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698F48F4
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ @ 0x698B6075 (-_EnsureRootsInitialized@CProperTreeHost@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsInCFD@CProperTreeHost@@AAE_NXZ @ 0x698F4946 (-_IsInCFD@CProperTreeHost@@AAE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CProperTreeHost::_IsRemovableAndNotInCFD(CProperTreeHost *this, struct IShellItem *a2)
{
  _BYTE v3[4]; // [esp+4h] [ebp-8h] BYREF

  return !CProperTreeHost::_IsInCFD(this)
      && !((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *), struct IShellItem *, int, _BYTE *))a2->lpVtbl->GetAttributes)(
            a2->lpVtbl->GetAttributes,
            a2,
            0x2000000,
            v3);
}
