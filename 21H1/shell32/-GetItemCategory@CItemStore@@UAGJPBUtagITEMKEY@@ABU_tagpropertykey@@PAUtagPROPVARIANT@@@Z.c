/*
 * XREFs of ?GetItemCategory@CItemStore@@UAGJPBUtagITEMKEY@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B963C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2@@PAUIViewStateInfo@@HABU_GUID@@PAPAX@Z @ 0x69B966E0 (-GetItemPropertyStore@CItemStore@@UAGJW4GET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIShellFolder2.c)
 */

int __stdcall CItemStore::GetItemCategory(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int ItemPropertyStore; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  ItemPropertyStore = CItemStore::GetItemPropertyStore(
                        this,
                        0,
                        a2,
                        0,
                        0,
                        1,
                        &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        &v6);
  if ( ItemPropertyStore >= 0 )
  {
    ItemPropertyStore = (*(int (__thiscall **)(_DWORD, void *, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v6 + 20))(
                          *(_DWORD *)(*(_DWORD *)v6 + 20),
                          v6,
                          a3,
                          a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return ItemPropertyStore;
}
