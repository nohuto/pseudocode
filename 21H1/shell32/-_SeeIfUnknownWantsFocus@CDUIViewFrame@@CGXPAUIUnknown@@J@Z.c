/*
 * XREFs of ?_SeeIfUnknownWantsFocus@CDUIViewFrame@@CGXPAUIUnknown@@J@Z @ 0x698BB830
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall CDUIViewFrame::_SeeIfUnknownWantsFocus(struct IUnknown *a1, _DWORD *a2)
{
  void *v2; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v3; // [esp+Ch] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_e571e20c_0490_4284_a6f9_64db48921ff5,
         &v2) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v2 + 12))(
           *(_DWORD *)(*(_DWORD *)v2 + 12),
           v2,
           &v3) >= 0 )
    {
      if ( v3 )
        *a2 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
}
