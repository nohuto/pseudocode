/*
 * XREFs of ?_RemoveLastSyncedPropFromList@@YGXPAUIPropertyDescriptionList@@@Z @ 0x69BF77E7
 * Callers:
 *     ?_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDescriptionList@@@Z @ 0x698C2D89 (-_CreatePropertyDescriptionList@CGetPropertiesWorkItem@@AAEJPAUIPropertyStore@@PAPAUIPropertyDes.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall _RemoveLastSyncedPropFromList(_DWORD **this)
{
  int (__thiscall *v2)(_DWORD, _DWORD **, GUID *, void **); // esi
  void *v3[5]; // [esp+10h] [ebp-14h] BYREF

  v3[0] = 0;
  v3[4] = 0;
  v2 = (int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
  if ( v2(v2, this, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, v3) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)v3[0] + 32))(
      *(_DWORD *)(*(_DWORD *)v3[0] + 32),
      v3[0],
      PKEY_Sync_LastSyncedMessage);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v3);
}
