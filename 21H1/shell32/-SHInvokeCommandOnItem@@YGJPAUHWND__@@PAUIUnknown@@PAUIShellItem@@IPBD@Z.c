/*
 * XREFs of ?SHInvokeCommandOnItem@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellItem@@IPBD@Z @ 0x69BF6373
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPBDPBG@Z @ 0x69A315D3 (-_InvokeCommandOnChildIDs@@YGJPAUHWND__@@PAUIUnknown@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IIIPB.c)
 */

int __userpurge SHInvokeCommandOnItem@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        HWND a3,
        struct IUnknown *a4,
        struct IShellItem *a5,
        unsigned int a6,
        const char *a7)
{
  unsigned int v9; // ecx
  int ParentAndChildIDListFromItem; // edi
  const char *v12; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-14h]
  HWND v14; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a3,
                                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                   &v14,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = _InvokeCommandOnChildIDs(
                                     a1,
                                     a2,
                                     v14,
                                     (struct IUnknown *)&pv,
                                     (struct IShellFolder *)1,
                                     (const struct _ITEMID_CHILD *const *)0x100000,
                                     v9,
                                     0,
                                     v9,
                                     v12,
                                     v13);
    CoTaskMemFree(pv);
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  return ParentAndChildIDListFromItem;
}
