/*
 * XREFs of ?OrderItem_Create@@YGPAUORDERITEM@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48490
 * Callers:
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z @ 0x69CCEBE0 (-OrderItem_LoadFromStream@@YGJPAU_DPASTREAMINFO@@PAUIStream@@PAX@Z.c)
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MAEXXZ @ 0x69CD9480 (-_FillToolbar@CSFToolbar@@MAEXXZ.c)
 * Callees:
 *     <none>
 */

struct ORDERITEM *__fastcall OrderItem_Create(int a1, int a2)
{
  struct ORDERITEM *result; // eax
  SIZE_T v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = 28;
  result = (struct ORDERITEM *)LocalAlloc(0x40u, v5);
  if ( !result )
    return 0;
  *(_DWORD *)result = a1;
  *((_DWORD *)result + 1) = a2;
  return result;
}
