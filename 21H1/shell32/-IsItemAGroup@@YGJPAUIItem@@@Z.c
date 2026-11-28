/*
 * XREFs of ?IsItemAGroup@@YGJPAUIItem@@@Z @ 0x69BCA191
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z @ 0x69BCA780 (-OnItemChanged@CObservableItem@@UAGJW4ITEM_CHANGED_TYPE@@PAUIItem@@PAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UAGJPAUIItem@@@Z @ 0x69BCBD30 (-SetItem@CObservableItem@@UAGJPAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z @ 0x69BCE630 (-_TryGetItemsGroupProperty@CObservableItem@@AAEJPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsItemAGroup(void *this)
{
  int v1; // esi
  PROPVARIANT propvarIn; // [esp+8h] [ebp-18h] BYREF
  _BYTE v4[4]; // [esp+18h] [ebp-8h] BYREF

  v1 = (*(int (__thiscall **)(_DWORD, void *, int, int *, PROPVARIANT *, _BYTE *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         1,
         PKEY_IsGroup,
         &propvarIn,
         v4);
  if ( v1 >= 0 )
  {
    v1 = !PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return v1;
}
