/*
 * XREFs of ?OnCreating@CRegistryVerbsContextMenu@@UAGJPAUICreateProcessInputs@@@Z @ 0x69967BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CRegistryVerbsContextMenu::OnCreating(CRegistryVerbsContextMenu *this, struct ICreateProcessInputs *a2)
{
  void *ppvOut; // [esp+Ch] [ebp-Ch] BYREF
  void *v4; // [esp+10h] [ebp-8h] BYREF

  if ( ((*((_DWORD *)this + 19) & 0x400) == 0 || (*((_DWORD *)this + 19) & 0x4000000) != 0)
    && ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, const IID *const, void **), struct ICreateProcessInputs *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
         &v4) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v4 + 20))(*(_DWORD *)(*(_DWORD *)v4 + 20), v4, 1);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 5),
         &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, struct ICreateProcessInputs *))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return 0;
}
