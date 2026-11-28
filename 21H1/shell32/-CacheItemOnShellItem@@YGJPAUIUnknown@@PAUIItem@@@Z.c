/*
 * XREFs of ?CacheItemOnShellItem@@YGJPAUIUnknown@@PAUIItem@@@Z @ 0x69B0A700
 * Callers:
 *     ?_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAUISharedBitmap@@@Z @ 0x69B0BD1D (-_LoadThumbnail@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@PBU_ITEMID_CHILD@@PAUIItem@@PAPAU.c)
 *     ?_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z @ 0x69BE9961 (-_ClearCachedItemsOnShellItems@@YGXPAUIUnknown@@@Z.c)
 *     ?_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69BE99FF (-_GetDevirtualizedSelection@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AAEJABU_GUID@@PAPAX@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHSetTemporaryPropertyForItem@12 @ 0x698CB330 (_SHSetTemporaryPropertyForItem@12.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall CacheItemOnShellItem(int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, IShellItem **), IUnknown *a2)
{
  HRESULT v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, IShellItem **); // esi
  PROPVARIANT propvar; // [esp+10h] [ebp-24h] BYREF
  IShellItem *psi[4]; // [esp+20h] [ebp-14h] BYREF
  int v8; // [esp+30h] [ebp-4h]

  v3 = -2147467259;
  if ( a1 )
  {
    v8 = 0;
    memset(&propvar, 0, sizeof(propvar));
    if ( a2 )
    {
      propvar.vt = 13;
      IUnknown_Set(&propvar.punkVal, a2);
    }
    psi[0] = 0;
    LOBYTE(v8) = 1;
    v4 = **a1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)psi);
    v3 = v4(v4, a1, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi[0], &PKEY_ItemContext, &propvar);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)psi);
    PropVariantClear(&propvar);
  }
  return v3;
}
