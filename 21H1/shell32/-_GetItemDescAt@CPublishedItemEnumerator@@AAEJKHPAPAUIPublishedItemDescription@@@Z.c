/*
 * XREFs of ?_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z @ 0x69B4BBCC
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B4A440 (-Next@CPublishedItemEnumerator@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_CHILD@@@Z @ 0x69B4ACD0 (-ShouldShow@CPublishedItemEnumerator@@UAGJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMID_C.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z @ 0x69B4B8C7 (-_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z.c)
 */

int __thiscall CPublishedItemEnumerator::_GetItemDescAt(
        CPublishedItemEnumerator *this,
        unsigned int a2,
        int a3,
        struct IPublishedItemDescription **a4)
{
  int DiscretionaryShareItemAt; // eax
  int v6; // edi
  void *v8; // [esp+10h] [ebp-10h] BYREF
  struct IPublishedItemDescription *v9; // [esp+14h] [ebp-Ch] BYREF
  int v10; // [esp+18h] [ebp-8h] BYREF

  *a4 = 0;
  if ( a2 >= *((_DWORD *)this + 6) )
    DiscretionaryShareItemAt = CPublishedItemEnumerator::_GetDiscretionaryShareItemAt(
                                 this,
                                 a2 - *((_DWORD *)this + 6),
                                 &v9);
  else
    DiscretionaryShareItemAt = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IPublishedItemDescription **))(**((_DWORD **)this + 10) + 40))(
                                 *(_DWORD *)(**((_DWORD **)this + 10) + 40),
                                 *((_DWORD *)this + 10),
                                 a2,
                                 &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                                 &v9);
  v6 = DiscretionaryShareItemAt;
  if ( DiscretionaryShareItemAt >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, GUID *, void **))(*(_DWORD *)v9 + 20))(
           *(_DWORD *)(*(_DWORD *)v9 + 20),
           v9,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v8 + 24))(
             *(_DWORD *)(*(_DWORD *)v8 + 24),
             v8,
             0x20000000,
             &v10);
      if ( v6 >= 0 )
      {
        if ( (*((_BYTE *)this + 16) & 0x40) != 0 && (v10 & 0x20000000) == 0
          || (*((_BYTE *)this + 16) & 0x20) != 0 && (v10 & 0x20000000) != 0 )
        {
          v6 = (**(int (__thiscall ***)(_DWORD, struct IPublishedItemDescription *, GUID *, struct IPublishedItemDescription **))v9)(
                 **(_DWORD **)v9,
                 v9,
                 &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                 a4);
        }
        else
        {
          v6 = 1;
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    (*(void (__thiscall **)(_DWORD, struct IPublishedItemDescription *))(*(_DWORD *)v9 + 8))(
      *(_DWORD *)(*(_DWORD *)v9 + 8),
      v9);
  }
  return v6;
}
