/*
 * XREFs of ?OpenContainingFolder@CResultsFolderViewCB@@QAEJXZ @ 0x69BB37E1
 * Callers:
 *     ?OnOpenContainingFolder@CResultsFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69BB37D0 (-OnOpenContainingFolder@CResultsFolderViewCB@@SGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHOpenFolderAndSelectItems@16 @ 0x69A75220 (_SHOpenFolderAndSelectItems@16.c)
 */

HRESULT __usercall CResultsFolderViewCB::OpenContainingFolder@<eax>(IUnknown **this@<ecx>, int a2@<esi>)
{
  HRESULT v2; // edi
  void *v4; // [esp+4h] [ebp-1Ch] BYREF
  void *v5; // [esp+8h] [ebp-18h] BYREF
  LPCITEMIDLIST pidlFolder; // [esp+Ch] [ebp-14h] BYREF
  void *ppvOut; // [esp+10h] [ebp-10h] BYREF
  LPCITEMIDLIST apidl; // [esp+14h] [ebp-Ch] BYREF
  _BYTE v9[4]; // [esp+18h] [ebp-8h] BYREF

  v2 = IUnknown_QueryService(this[5], &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, void *, GUID *, void **, int))(*(_DWORD *)ppvOut + 20))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 20),
           ppvOut,
           &_GUID_5597a5cf_8f40_4609_9027_8923aad78bee,
           &v4,
           a2);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)ppvOut + 32))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 32),
             ppvOut,
             1,
             &_GUID_000214f2_0000_0000_c000_000000000046,
             &v5);
      if ( !v2 )
      {
        while ( !(*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *, _BYTE *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   1,
                   &apidl,
                   v9) )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_DWORD *)v4 + 56))(
                 *(_DWORD *)(*(_DWORD *)v4 + 56),
                 v4,
                 apidl,
                 &pidlFolder) >= 0 )
          {
            SHOpenFolderAndSelectItems(pidlFolder, 1u, &apidl, 0);
            CoTaskMemFree((LPVOID)pidlFolder);
          }
          CoTaskMemFree((LPVOID)apidl);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v2;
}
