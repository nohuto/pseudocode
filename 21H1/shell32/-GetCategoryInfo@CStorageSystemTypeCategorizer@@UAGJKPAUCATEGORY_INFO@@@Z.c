/*
 * XREFs of ?GetCategoryInfo@CStorageSystemTypeCategorizer@@UAGJKPAUCATEGORY_INFO@@@Z @ 0x69A816F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStorageSystemTypeCategorizer::GetCategoryInfo(
        CStorageSystemTypeCategorizer *this,
        UINT uID,
        struct CATEGORY_INFO *a3)
{
  LoadStringW(g_hinst, uID, a3->wszName, 260);
  return 0;
}
