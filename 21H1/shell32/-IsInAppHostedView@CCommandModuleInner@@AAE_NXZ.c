/*
 * XREFs of ?IsInAppHostedView@CCommandModuleInner@@AAE_NXZ @ 0x698B7D6F
 * Callers:
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F (-_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ.c)
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CCommandModuleInner::IsInAppHostedView(IUnknown **this)
{
  bool v2; // bl
  unsigned int v4; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut[5]; // [esp+14h] [ebp-14h] BYREF

  v2 = 0;
  ppvOut[0] = 0;
  ppvOut[4] = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         this[35],
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         ppvOut) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppvOut[0] + 20))(
         *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
         ppvOut[0],
         &v4) >= 0 )
  {
    v2 = (v4 & 0x4000) != 0;
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(ppvOut);
  return v2;
}
