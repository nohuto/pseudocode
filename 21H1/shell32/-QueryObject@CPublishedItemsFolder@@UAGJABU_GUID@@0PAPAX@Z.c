/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UAGJABU_GUID@@0PAPAX@Z @ 0x69B4A770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IPropertyStore_SetBool@12 @ 0x69CBA384 (_IPropertyStore_SetBool@12.c)
 */

HRESULT __stdcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v4; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  const struct _GUID *v7; // [esp+4h] [ebp-10h]
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  v4 = -2147467262;
  *a4 = 0;
  if ( IsEqualGUID(v6, v7) )
  {
    v4 = PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( v4 >= 0 )
    {
      v4 = IPropertyStore_SetBool(ppv, (unsigned int)&PKEY_IsPinnedToNameSpaceTree, 0);
      if ( v4 >= 0 )
        v4 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))ppv)(**(_DWORD **)ppv, ppv, a3, a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
  }
  return v4;
}
