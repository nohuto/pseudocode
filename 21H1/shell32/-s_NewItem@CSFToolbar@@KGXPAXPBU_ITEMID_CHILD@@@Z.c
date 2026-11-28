/*
 * XREFs of ?s_NewItem@CSFToolbar@@KGXPAXPBU_ITEMID_CHILD@@@Z @ 0x69CDB289
 * Callers:
 *     ?OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z @ 0x69CD80F5 (-OrderList_Merge@@YGXPAU_DPA@@0HJP6GXPAXPBU_ITEMID_CHILD@@@Z1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CSFToolbar::s_NewItem(void *a1, const struct _ITEMID_CHILD *a2)
{
  (*(void (__thiscall **)(void *, const struct _ITEMID_CHILD *))(*(_DWORD *)a1 + 200))(a1, a2);
}
