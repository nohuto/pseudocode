/*
 * XREFs of ?CreateCategorizer@CCategorizerFactory@@UAGJPAUIShellItem@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A80880
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A838F5 (-SHGetCategorizer@@YGJPAUIShellFolder@@ABU_tagpropertykey@@HHPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CCategorizerFactory::CreateCategorizer(
        CCategorizerFactory *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        struct IShellFolder *a4,
        struct _tagpropertykey *a5,
        struct IUnknown *a6,
        const struct _GUID *a7,
        struct IUnknown *a8)
{
  int v8; // edi
  const struct _GUID *v10; // [esp+0h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-1Ch]
  void *v12; // [esp+18h] [ebp-8h] BYREF

  a8->__vftable = 0;
  v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, void **))a2->lpVtbl->BindToHandler)(
         a2->lpVtbl->BindToHandler,
         a2,
         0,
         &BHID_SFObject,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v12);
  if ( v8 >= 0 )
  {
    v8 = SHGetCategorizer(a4, a5, (int)a6, (int)a7, a8, v10, v11);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return v8;
}
