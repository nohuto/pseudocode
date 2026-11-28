/*
 * XREFs of ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x18009D78C
 * Callers:
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18009D720 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18043DD54 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

bool __fastcall CProperTreeHost::_IsInCFD(IUnknown **this)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  LOBYTE(this) = IUnknown_QueryService(
                   this[56],
                   (const GUID *const)&SID_SCommDlgBrowser,
                   &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
                   &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  return (char)this;
}
