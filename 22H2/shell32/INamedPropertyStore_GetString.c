/*
 * XREFs of INamedPropertyStore_GetString @ 0x1800D0FBC
 * Callers:
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800216D0 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180021840 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1800218F0 (-TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18010B540 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18010DA00 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x18027EE64 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F9A80 (-TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x180319780 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x1804B18F0 (-GetID@CPublishedItem@@UEAAJPEAPEAG@Z.c)
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x1804B1C30 (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x1804B1ED0 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4D1C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4E68 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180513DB0 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180516824 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall INamedPropertyStore_GetString(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
