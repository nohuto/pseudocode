/*
 * XREFs of ?OnGetUIObjectOf@CCommonPlaceFolder@@UAGJPAUIShellFolder@@PAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69B119C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _Create_ContextMenuRenameVerbWithInvokeMask@28 @ 0x69CB73B0 (_Create_ContextMenuRenameVerbWithInvokeMask@28.c)
 */

int __stdcall CCommonPlaceFolder::OnGetUIObjectOf(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // edi
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-124h]
  const struct _GUID *v11; // [esp+4h] [ebp-120h]
  struct IUnknown *v12; // [esp+1Ch] [ebp-108h] BYREF
  WCHAR Buffer[64]; // [esp+20h] [ebp-104h] BYREF
  WCHAR v14[64]; // [esp+A0h] [ebp-84h] BYREF

  *a7 = 0;
  v7 = -2147467263;
  if ( IsEqualGUID(v10, v11) )
  {
    v7 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **), struct IShellFolder *, HWND, unsigned int, const struct _ITEMID_CHILD *const *, GUID *, _DWORD, struct IUnknown **))a2->lpVtbl->GetUIObjectOf)(
           a2->lpVtbl->GetUIObjectOf,
           a2,
           a3,
           a4,
           a5,
           &_GUID_000214e4_0000_0000_c000_000000000046,
           0,
           &v12);
    if ( v7 >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x95B0u, Buffer, 64) && LoadStringW(g_hinst, 0x95B1u, v14, 64) )
        v7 = Create_ContextMenuRenameVerbWithInvokeMask(v12, Buffer, v14, v8, (unsigned int)a6, (int)a7);
      else
        v7 = -2147467259;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v12->Release)(v12->Release, v12);
    }
  }
  return v7;
}
