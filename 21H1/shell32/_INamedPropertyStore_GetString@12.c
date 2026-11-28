/*
 * XREFs of _INamedPropertyStore_GetString@12 @ 0x698A8BE9
 * Callers:
 *     ?TaskCondEval_COMCondition@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8730 (-TaskCondEval_COMCondition@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_SkuEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8830 (-TaskCondEval_SkuEquals@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCC40 (-TaskCondEval_ControlPanelExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B097F0 (-TaskCondEval_RegkeyExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_RegvalEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09870 (-TaskCondEval_RegvalEquals@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B09A00 (-TaskCondEval_RegvalExists@@YGJPAUINamedPropertyStore@@PAH@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UAGJPBGPAPAG@Z @ 0x69B14040 (-GetParamValue@CLayoutFolder@@UAGJPBGPAPAG@Z.c)
 *     ?GetID@CPublishedItem@@UAGJPAPAG@Z @ 0x69C4CB50 (-GetID@CPublishedItem@@UAGJPAPAG@Z.c)
 *     ?GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z @ 0x69C4CDBC (-GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z.c)
 *     ?GetUserAt@CPublishedItem@@UAGJKPAPAG@Z @ 0x69C4D040 (-GetUserAt@CPublishedItem@@UAGJKPAPAG@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6 (-_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F4FC (-_EnsureLinkDeserialized@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UAGJXZ @ 0x69C9B8C0 (-Execute@CExecuteOpenSearchDescription@@UAGJXZ.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ @ 0x69C9D9CD (-_FinalizeLocation@COpenSearchLocationCreator@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall INamedPropertyStore_GetString(int *a1, unsigned int a2, PWSTR *ppszOut)
{
  int v3; // esi
  HRESULT v4; // esi
  PROPVARIANT propvar; // [esp+10h] [ebp-14h] BYREF

  *ppszOut = 0;
  v3 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v4 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, PROPVARIANT *))(v3 + 12))(
         *(_DWORD *)(v3 + 12),
         a1,
         a2,
         &propvar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToStringAlloc(&propvar, ppszOut);
    PropVariantClear(&propvar);
  }
  return v4;
}
