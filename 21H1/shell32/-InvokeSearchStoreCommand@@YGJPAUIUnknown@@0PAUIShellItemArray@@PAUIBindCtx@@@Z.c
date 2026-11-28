/*
 * XREFs of ?InvokeSearchStoreCommand@@YGJPAUIUnknown@@0PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69A9A500
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z @ 0x69A40C89 (-IShellItemArray_GetItemAt@@YGJPAUIShellItemArray@@KABU_GUID@@PAPAX@Z.c)
 *     _OpenStoreQueryByExtension@12 @ 0x69BA594E (_OpenStoreQueryByExtension@12.c)
 */

int __stdcall InvokeSearchStoreCommand(
        struct IUnknown *a1,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int ItemAt; // esi
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, const PROPERTYKEY *, _WORD **); // edi
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  void **v9; // [esp+4h] [ebp-2Ch]
  _WORD *v10; // [esp+10h] [ebp-20h] BYREF
  int v11; // [esp+14h] [ebp-1Ch]
  int v12; // [esp+18h] [ebp-18h]
  void *v13[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  ItemAt = -2147467259;
  if ( a3 )
  {
    v13[0] = 0;
    v14 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
    ItemAt = IShellItemArray_GetItemAt(
               0,
               (int)a3,
               (struct IShellItemArray *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v13,
               v8,
               v9);
    if ( ItemAt >= 0 )
    {
      v10 = 0;
      v11 = 0;
      v12 = 0;
      LOBYTE(v14) = 1;
      v5 = v13[0];
      v6 = *(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _WORD **))(*(_DWORD *)v13[0] + 68);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
      v11 = -1;
      v12 = -1;
      ItemAt = v6(v6, v5, &PKEY_ItemType, &v10);
      if ( ItemAt >= 0 )
      {
        if ( *v10 == 46 )
          ItemAt = OpenStoreQueryByExtension(a2, v13[0], v10);
        else
          ItemAt = -2147467259;
      }
      LOBYTE(v14) = 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v13);
  }
  return ItemAt;
}
