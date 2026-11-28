/*
 * XREFs of ?s_GetPropertyStore@CPublishBase@@SGJPAUIUnknown@@_NIPAUXP_STORAGE@@@Z @ 0x69C51960
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CPublishBase::s_GetPropertyStore(struct IUnknown *a1, bool a2, unsigned int a3, struct XP_STORAGE *a4)
{
  int v4; // edi
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, GUID *, struct XP_STORAGE *))(*(_DWORD *)v6 + 12))(
           *(_DWORD *)(*(_DWORD *)v6 + 12),
           v6,
           0,
           0,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    if ( v4 >= 0 )
      (***(void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))a4)(
        ***(_DWORD ***)a4,
        *(_DWORD *)a4,
        &_GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
        (char *)a4 + 4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
