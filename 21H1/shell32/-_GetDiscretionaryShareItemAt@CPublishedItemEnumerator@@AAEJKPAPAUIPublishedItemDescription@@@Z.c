/*
 * XREFs of ?_GetDiscretionaryShareItemAt@CPublishedItemEnumerator@@AAEJKPAPAUIPublishedItemDescription@@@Z @ 0x69B4B8C7
 * Callers:
 *     ?_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z @ 0x69B4BBCC (-_GetItemDescAt@CPublishedItemEnumerator@@AAEJKHPAPAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z @ 0x69B48B58 (-AreItemsEqualByPath@@YGHPAUIShellItem@@0@Z.c)
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z @ 0x69B69823 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QAE_NPAUIUnknown@@@Z.c)
 */

int __thiscall CPublishedItemEnumerator::_GetDiscretionaryShareItemAt(
        CPublishedItemEnumerator *this,
        unsigned int a2,
        struct IPublishedItemDescription **a3)
{
  int v4; // edi
  bool HasSharedItemsForCurrentUser; // bl
  unsigned int v6; // edx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, GUID *, void **); // ecx
  int v10; // [esp+14h] [ebp-18h]
  void *v11; // [esp+18h] [ebp-14h] BYREF
  void *v12; // [esp+1Ch] [ebp-10h] BYREF
  void *v13; // [esp+20h] [ebp-Ch] BYREF
  struct IUnknown *v14; // [esp+24h] [ebp-8h] BYREF

  v10 = 0;
  *a3 = 0;
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IUnknown **))(**((_DWORD **)this + 10) + 56))(
         *(_DWORD *)(**((_DWORD **)this + 10) + 56),
         *((_DWORD *)this + 10),
         a2,
         &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
         &v14);
  if ( v4 >= 0 )
  {
    HasSharedItemsForCurrentUser = CDiscretionaryShareHelper::HasSharedItemsForCurrentUser(
                                     (CPublishedItemEnumerator *)((char *)this + 48),
                                     v14);
    if ( HasSharedItemsForCurrentUser )
    {
      v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, GUID *, void **))v14->__vftable[1].Release)(
             v14->__vftable[1].Release,
             v14,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11);
      if ( v4 < 0 )
      {
LABEL_17:
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v14->Release)(v14->Release, v14);
        return v4;
      }
      v6 = 0;
      do
      {
        if ( !HasSharedItemsForCurrentUser || v6 >= *((_DWORD *)this + 6) )
          break;
        v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, void **))(**((_DWORD **)this + 10) + 40);
        v4 = v7(v7, *((_DWORD *)this + 10), v6, &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce, &v12);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v12 + 20))(
                 *(_DWORD *)(*(_DWORD *)v12 + 20),
                 v12,
                 &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 &v13);
          if ( v4 >= 0 )
          {
            HasSharedItemsForCurrentUser = !AreItemsEqualByPath((int)v13, (int)v11);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
        }
        v6 = ++v10;
      }
      while ( v4 >= 0 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    if ( v4 >= 0 )
    {
      if ( HasSharedItemsForCurrentUser )
        v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, struct IPublishedItemDescription **))v14->QueryInterface)(
               v14->QueryInterface,
               v14,
               &_GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
               a3);
      else
        v4 = -2147467259;
    }
    goto LABEL_17;
  }
  return v4;
}
