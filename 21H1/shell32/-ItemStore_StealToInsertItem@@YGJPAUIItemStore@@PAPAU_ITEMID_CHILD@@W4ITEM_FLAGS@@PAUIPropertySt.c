/*
 * XREFs of ?ItemStore_StealToInsertItem@@YGJPAUIItemStore@@PAPAU_ITEMID_CHILD@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69C296BE
 * Callers:
 *     ?_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2AA76 (-_EnumItemsToDPA@CEnumTask@@AAEJPAUIEnumIDList@@PAUIItemStoreOwner@@PAUIShellFolder2@@HPAV-$CDSA.c)
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z @ 0x698A7EF0 (-CChildId_CreateInstanceEx@@YGJPAPAU_ITEMID_CHILD@@HPAPAUIChildId@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall ItemStore_StealToInsertItem(int a1, _DWORD *a2, int a3, int a4, int a5)
{
  HRESULT v6; // edi
  int v8; // [esp+0h] [ebp-14h]
  struct IChildId **v9; // [esp+4h] [ebp-10h]
  struct _ITEMID_CHILD *ppv; // [esp+Ch] [ebp-8h] BYREF

  v6 = CChildId_CreateInstanceEx(a2, &ppv, v8, v9);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int, struct _ITEMID_CHILD *, int, _DWORD, int))(*(_DWORD *)a1 + 52))(
           *(_DWORD *)(*(_DWORD *)a1 + 52),
           a1,
           ppv,
           1,
           0,
           a5);
    (*(void (__thiscall **)(_DWORD, struct _ITEMID_CHILD *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v6;
}
