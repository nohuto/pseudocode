/*
 * XREFs of ?_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPBDPBG@Z @ 0x69A315D3
 * Callers:
 *     ?SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z @ 0x69A2B0B4 (-SHInvokeCommandOnPidl@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@IPBD@Z.c)
 *     ?SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z @ 0x69BF6373 (-SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z.c)
 *     _SHInvokeCommandOnDataObject@20 @ 0x69CB79A4 (_SHInvokeCommandOnDataObject@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _InvokeCommandOnChildIDs@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        struct IUnknown *a4,
        struct IShellFolder *a5,
        const struct _ITEMID_CHILD *const *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        const char *a10,
        const unsigned __int16 *a11)
{
  int v11; // edi
  void *v15; // [esp+18h] [ebp-8h] BYREF

  v11 = (*(int (__thiscall **)(_DWORD, HWND, int, struct IShellFolder *, struct IUnknown *, GUID *, _DWORD, void **))(*(_DWORD *)a3 + 40))(
          *(_DWORD *)(*(_DWORD *)a3 + 40),
          a3,
          a2,
          a5,
          a4,
          &_GUID_000214e4_0000_0000_c000_000000000046,
          0,
          &v15);
  if ( v11 >= 0 )
  {
    v11 = SHInvokeCommandOnContextMenuEx(a2, a1, v15, a6, 0, a8, 0);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  return v11;
}
