/*
 * XREFs of ?IsAgile@@YG_NPAUIUnknown@@@Z @ 0x69A38020
 * Callers:
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x69A38830 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0B30 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAUIActivationViewSwitcher@Vi.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

char __thiscall IsAgile(_DWORD **this)
{
  char v2; // bl
  int (__thiscall *v3)(_DWORD, _DWORD **, GUID *, int *); // esi
  int v5[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  v5[0] = 0;
  v5[4] = 0;
  if ( !this
    || (v3 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this,
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5),
        v3(v3, this, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, v5) >= 0) )
  {
    v2 = 1;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v5);
  return v2;
}
