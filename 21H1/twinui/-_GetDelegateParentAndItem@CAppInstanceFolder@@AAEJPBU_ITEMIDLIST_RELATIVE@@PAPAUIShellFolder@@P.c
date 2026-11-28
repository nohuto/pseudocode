/*
 * XREFs of ?_GetDelegateParentAndItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@PAPAUIShellFolder@@PAPAU_ITEMID_CHILD@@@Z @ 0x103058A0
 * Callers:
 *     ?GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x10303E60 (-GetAttributesOf@CAppInstanceFolder@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z.c)
 *     ?GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x10304070 (-GetDetailsEx@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x10304170 (-GetDisplayNameOf@CAppInstanceFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x10304820 (-GetUIObjectOf@CAppInstanceFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __thiscall CAppInstanceFolder::_GetDelegateParentAndItem(
        CAppInstanceFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IShellFolder **a3,
        struct _ITEMID_CHILD **a4)
{
  CAppInstanceFolder *v4; // ecx
  HRESULT DelegateItem; // esi
  void *v7[4]; // [esp+14h] [ebp-10h] BYREF

  v7[0] = 0;
  v7[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
  DelegateItem = CAppInstanceFolder::_GetDelegateItem(v4, a2, &_GUID_b3a4b685_b685_4805_99d9_5dead2873236, v7);
  if ( DelegateItem >= 0 )
    DelegateItem = (*(int (__thiscall **)(_DWORD, void *, _DWORD, struct IShellFolder **, struct _ITEMID_CHILD **))(*(_DWORD *)v7[0] + 16))(
                     *(_DWORD *)(*(_DWORD *)v7[0] + 16),
                     v7[0],
                     0,
                     a3,
                     a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v7);
  return DelegateItem;
}
