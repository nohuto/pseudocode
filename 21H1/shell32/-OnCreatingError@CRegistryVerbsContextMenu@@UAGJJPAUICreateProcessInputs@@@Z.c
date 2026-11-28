/*
 * XREFs of ?OnCreatingError@CRegistryVerbsContextMenu@@UAGJJPAUICreateProcessInputs@@@Z @ 0x69B16B90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CRegistryVerbsContextMenu::OnCreatingError(
        CRegistryVerbsContextMenu *this,
        int a2,
        struct ICreateProcessInputs *a3)
{
  HRESULT (__stdcall *QueryInterface)(ICreateProcessInputs *, const IID *const, void **); // esi
  unsigned int v5; // [esp+10h] [ebp-18h] BYREF
  void *v6[5]; // [esp+14h] [ebp-14h] BYREF

  if ( a2 < 0 )
  {
    v6[0] = 0;
    v6[4] = 0;
    QueryInterface = a3->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, const IID *const, void **), struct ICreateProcessInputs *, GUID *, void **))QueryInterface)(
           QueryInterface,
           a3,
           &_GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           v6) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 12),
           v6[0],
           &v5) >= 0
      && (v5 & 0x10) != 0 )
    {
      *((_BYTE *)this + 88) = 1;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  }
  return 0;
}
