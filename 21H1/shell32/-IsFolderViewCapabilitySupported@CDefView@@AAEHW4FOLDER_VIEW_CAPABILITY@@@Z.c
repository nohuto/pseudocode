/*
 * XREFs of ?IsFolderViewCapabilitySupported@CDefView@@AAEHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x69A41536
 * Callers:
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 *     ?CanSortView@CDefView@@UAGHXZ @ 0x69A3CA60 (-CanSortView@CDefView@@UAGHXZ.c)
 *     ?FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A3E41E (-FireColumnHeaderClickedEvent@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::IsFolderViewCapabilitySupported(_DWORD *this, unsigned int a2)
{
  int (__thiscall ***v2)(_DWORD, _DWORD, GUID *, void **); // edi
  int (__thiscall *v3)(_DWORD, _DWORD, GUID *, void **); // esi
  int v4; // esi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))this[122];
  if ( v2 )
  {
    v6[0] = 0;
    v6[4] = 0;
    v3 = **v2;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
    if ( v3(v3, v2, &_GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, v6) >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v6[0] + 12))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 12),
             v6[0],
             a2);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
      return v4;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  }
  return 1;
}
