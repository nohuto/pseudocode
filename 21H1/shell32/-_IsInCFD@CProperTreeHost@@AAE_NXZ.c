/*
 * XREFs of ?_IsInCFD@CProperTreeHost@@AAE_NXZ @ 0x698F4946
 * Callers:
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AAE_NPAUIShellItem@@@Z @ 0x698F48F4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AAE_NPAUIShellItem@@@Z.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z @ 0x69BF691B (-UpdateSettingForMenu@CProperTreeHost@@QAEJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __thiscall CProperTreeHost::_IsInCFD(IUnknown **this)
{
  bool v2; // bl
  void *ppvOut; // [esp+8h] [ebp-8h] BYREF

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  v2 = IUnknown_QueryService(
         this[70],
         (const GUID *const)&SID_SCommDlgBrowser,
         &_GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppvOut);
  return v2;
}
