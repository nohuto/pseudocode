/*
 * XREFs of ?s_NewItem@CSFToolbar@@KAXPEAXPEFBU_ITEMID_CHILD@@@Z @ 0x180563F18
 * Callers:
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x18055FFEC (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSFToolbar::s_NewItem(void *a1, const struct _ITEMID_CHILD *a2)
{
  (*(void (__fastcall **)(void *, const struct _ITEMID_CHILD *))(*(_QWORD *)a1 + 400LL))(a1, a2);
}
