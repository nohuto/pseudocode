/*
 * XREFs of ?Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B4A440
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@@PAPAU_ITEMID_CHILD@@@Z @ 0x69B48E34 (-CreateItemFromData@CPublishedItemsFolder@@QAEJPAUIPublishedItemDescription@@W4FOLDER_ENUM_MODE@.c)
 *     ?ShouldShowBasedOnCapabilities@@YGJPAUICapabilities@@PAUIPublishedItemDescription@@@Z @ 0x69B4AE52 (-ShouldShowBasedOnCapabilities@@YGJPAUICapabilities@@PAUIPublishedItemDescription@@@Z.c)
 *     ?_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ @ 0x69B4B316 (-_EnsureDescription@CPublishedItemEnumerator@@AAEJXZ.c)
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z @ 0x69B4BBCC (-_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z.c)
 */

int __stdcall CPublishedItemEnumerator::Next(
        CPublishedItemsFolder **this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int *v4; // esi
  int ItemDescAt; // edi
  unsigned int v6; // ecx
  bool v7; // sf
  struct ICapabilities *v9; // [esp+0h] [ebp-1Ch]
  struct IPublishedItemDescription *v10; // [esp+4h] [ebp-18h]
  struct IPublishedItemDescription *v11; // [esp+14h] [ebp-8h] BYREF

  v4 = a4;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  ItemDescAt = CPublishedItemEnumerator::_EnsureDescription((CPublishedItemEnumerator *)this);
  if ( ItemDescAt >= 0 )
  {
    v6 = (unsigned int)this[5];
    ItemDescAt = 1;
    do
    {
      if ( (CPublishedItemsFolder *)v6 >= (CPublishedItemsFolder *)((char *)this[6] + (int)this[7]) )
        break;
      ItemDescAt = CPublishedItemEnumerator::_GetItemDescAt((CPublishedItemEnumerator *)this, v6, v6, &v11);
      v7 = ItemDescAt < 0;
      if ( !ItemDescAt )
      {
        ItemDescAt = ShouldShowBasedOnCapabilities(v9, v10);
        if ( !ItemDescAt )
        {
          ItemDescAt = CPublishedItemsFolder::CreateItemFromData(
                         this[8],
                         v11,
                         (enum FOLDER_ENUM_MODE)(((unsigned int)this[4] >> 12) & 1),
                         a3);
          if ( ItemDescAt >= 0 )
          {
            if ( v4 )
              *v4 = 1;
          }
        }
        (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v11 + 8))(
          *(_DWORD *)(*(_DWORD *)v11 + 8),
          v11);
        v4 = a4;
        v7 = ItemDescAt < 0;
      }
      if ( v7 )
        ItemDescAt = 1;
      this[5] = (CPublishedItemsFolder *)((char *)this[5] + 1);
      v6 = (unsigned int)this[5];
    }
    while ( ItemDescAt == 1 );
  }
  return ItemDescAt;
}
