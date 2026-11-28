/*
 * XREFs of ?_OpenFirstItem@CSummaryPage@@AAEJXZ @ 0x69B4115B
 * Callers:
 *     ?AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69B3F7E0 (-AddPages@CSummaryPage@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 *     ?ShowAsRemovePropertiesDialog@CSummaryPage@@QAEJPAUHWND__@@PAUIShellItemArray@@PAUIPropertyStore@@W4SRPD_FLAGS@@@Z @ 0x69B402C6 (-ShowAsRemovePropertiesDialog@CSummaryPage@@QAEJPAUHWND__@@PAUIShellItemArray@@PAUIPropertyStore.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     _IPropertyStore_GetBool@12 @ 0x69CBA2CD (_IPropertyStore_GetBool@12.c)
 */

int __thiscall CSummaryPage::_OpenFirstItem(CSummaryPage *this)
{
  _DWORD *v2; // esi
  int ItemAt; // edi
  const struct _GUID *v5; // [esp+0h] [ebp-18h]
  void **v6; // [esp+4h] [ebp-14h]
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  void *v8; // [esp+10h] [ebp-8h] BYREF

  v2 = (_DWORD *)((char *)this + 36);
  if ( *((_DWORD *)this + 9)
    || (ItemAt = STORAGE_SHCreateShellItemArrayFromDataObject(
                   *((IDataObject **)this + 7),
                   &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 9),
        ItemAt >= 0) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v2 + 28))(
      *(_DWORD *)(*(_DWORD *)*v2 + 28),
      *v2,
      (char *)this + 40);
    ItemAt = IShellItemArray_GetItemAt(
               0,
               *((_DWORD *)this + 9),
               (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v7,
               v5,
               v6);
    if ( ItemAt >= 0 )
    {
      ItemAt = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v7 + 32))(
                 *(_DWORD *)(*(_DWORD *)v7 + 32),
                 v7,
                 64,
                 &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v8);
      if ( ItemAt >= 0 )
      {
        IPropertyStore_GetBool(v8, (unsigned int)&PKEY_DRM_IsProtected, (int)this + 56);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
  }
  return ItemAt;
}
