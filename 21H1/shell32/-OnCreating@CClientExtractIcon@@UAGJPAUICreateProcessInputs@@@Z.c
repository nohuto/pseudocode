/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UAGJPAUICreateProcessInputs@@@Z @ 0x69BACA50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z @ 0x69913240 (-SHGetNameAndFlagsW@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAGIPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CClientExtractIcon::OnCreating(const ITEMIDLIST **this, struct ICreateProcessInputs *a2)
{
  unsigned int v3; // [esp+0h] [ebp-210h]
  WCHAR pszBuf[2]; // [esp+4h] [ebp-20Ch] BYREF

  if ( SHGetNameAndFlagsW((IBindCtx_vtbl *)0x8000, this[4], pszBuf, 0x104u, 0, v3, *(unsigned int **)pszBuf) >= 0 )
  {
    ((void (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, LPCWSTR), struct ICreateProcessInputs *, WCHAR *))a2->lpVtbl->SetTitle)(
      a2->lpVtbl->SetTitle,
      a2,
      pszBuf);
    ((void (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, DWORD), struct ICreateProcessInputs *, int))a2->lpVtbl->AddStartupFlags)(
      a2->lpVtbl->AddStartupFlags,
      a2,
      2048);
  }
  return 0;
}
