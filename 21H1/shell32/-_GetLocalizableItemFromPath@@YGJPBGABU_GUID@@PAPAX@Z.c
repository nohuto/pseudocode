/*
 * XREFs of ?_GetLocalizableItemFromPath@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69A73E9D
 * Callers:
 *     _SHGetLocalizedName@16 @ 0x69A74EA0 (_SHGetLocalizedName@16.c)
 *     _SHGetLocalizedNameAlloc@12 @ 0x69A74F30 (_SHGetLocalizedNameAlloc@12.c)
 *     _SHRemoveLocalizedName@4 @ 0x69A755C0 (_SHRemoveLocalizedName@4.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x69A72FA5 (BindCtx_CreateWithObjectParam_3.c)
 */

HRESULT __userpurge _GetLocalizableItemFromPath@<eax>(
        const WCHAR *a1@<ecx>,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // esi
  IBindCtx *pbc; // [esp+10h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  pbc = 0;
  *(_DWORD *)a2 = 0;
  v9 = 0;
  v5 = BindCtx_CreateWithObjectParam_3(&pbc);
  if ( v5 >= 0 )
  {
    ppv[0] = 0;
    LOBYTE(v9) = 1;
    v5 = SHCreateItemFromParsingName(a1, pbc, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( v5 >= 0 )
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *, GUID *, const unsigned __int16 *))(*(_DWORD *)ppv[0]
                                                                                                  + 12))(
             *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
             ppv[0],
             0,
             BHID_LocalizableItem,
             &_GUID_c87ab5db_90b6_45b2_bbb2_e33e5a62d4f3,
             a2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pbc);
  return v5;
}
