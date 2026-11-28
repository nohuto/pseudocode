/*
 * XREFs of ?GetParsingBindCtxFromItem@@YGJPAUIShellItem@@HPAPAUIBindCtx@@@Z @ 0x1032432A
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z @ 0x10324216 (-GetParsingBindCtx@@YGJPAUIShellFolder2@@PBU_ITEMID_CHILD@@HPAPAUIBindCtx@@@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x103CEBBE (_GetParentAndChildIDListFromItem@16.c)
 */

HRESULT __stdcall GetParsingBindCtxFromItem(LPBC *a1, int a2, struct IBindCtx **a3)
{
  struct IShellFolder2 *v3; // ecx
  HRESULT ParentAndChildIDListFromItem; // edi
  int v6; // [esp+0h] [ebp-10h]
  struct IBindCtx **v7; // [esp+4h] [ebp-Ch]
  LPITEMIDLIST pidl; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(&v9, &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParsingBindCtx((int)pidl, v9, v3, a1, v6, v7);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    ILFree(pidl);
  }
  return ParentAndChildIDListFromItem;
}
