/*
 * XREFs of ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2
 * Callers:
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_FreeItem@@YGHPAX0@Z @ 0x69CCEBC0 (-OrderItem_FreeItem@@YGHPAX0@Z.c)
 *     ?DPA_FreeOrderItem@@YGHPAUORDERITEM@@PAX@Z @ 0x69CD72D0 (-DPA_FreeOrderItem@@YGHPAUORDERITEM@@PAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z @ 0x69CD9565 (-_FilterAndMergeDPA@CSFToolbar@@IAEXPAU_DPA@@0@Z.c)
 *     ?_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CDA540 (-_OnFSNotifyRemove@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     ?OrderItem_FreeIconInfo@@YGXPAUORDERITEM@@@Z @ 0x69C484D3 (-OrderItem_FreeIconInfo@@YGXPAUORDERITEM@@@Z.c)
 */

void __fastcall OrderItem_Free(LPVOID *a1, int a2)
{
  struct ORDERITEM *v3; // [esp+0h] [ebp-4h]

  if ( a2 )
    CoTaskMemFree(*a1);
  OrderItem_FreeIconInfo(v3);
  LocalFree(a1);
}
