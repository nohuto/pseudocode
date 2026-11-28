/*
 * XREFs of ?RemoveHomeGroupComputer@@YGJPBG@Z @ 0x69B8CD45
 * Callers:
 *     ?_s_RemoveComputer@COfflineMachinePage@@CGKPAX@Z @ 0x69BFB900 (-_s_RemoveComputer@COfflineMachinePage@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __usercall RemoveHomeGroupComputer@<eax>(int a1@<ecx>, int a2@<esi>)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+8h] [ebp-Ch] BYREF
  IUnknown *pProxy; // [esp+Ch] [ebp-8h] BYREF

  v3 = CoCreateInstance(&CLSID_HomeGroupCollection, 0, 1u, &_GUID_c042fb2f_bc74_4636_95b1_2bbe308f7391, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, IUnknown **, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           &_GUID_9642ab2b_2198_4234_8f68_c3f55e5e9247,
           &pProxy,
           a2);
    if ( v3 >= 0 )
    {
      v3 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFF, 0, 3u, 0, 0);
      if ( v3 >= 0 )
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int))pProxy->__vftable[4].QueryInterface)(
               pProxy->__vftable[4].QueryInterface,
               pProxy,
               a1);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))pProxy->Release)(pProxy->Release, pProxy);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
