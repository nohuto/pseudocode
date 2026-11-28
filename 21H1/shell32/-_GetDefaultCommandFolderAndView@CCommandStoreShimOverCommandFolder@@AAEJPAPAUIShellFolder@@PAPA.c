/*
 * XREFs of ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PAPAUIShellView@@@Z @ 0x69B309AD
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69B30A84 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
        IUnknown **this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  HRESULT v3; // esi
  struct IShellView *v4; // eax
  void *ppvOut; // [esp+10h] [ebp-1Ch] BYREF
  void *v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  ppvOut = 0;
  *a2 = 0;
  *a3 = 0;
  v9 = 0;
  v3 = IUnknown_QueryService(
         this[1],
         (const GUID *const)&SID_STopLevelBrowser,
         &_GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    v3 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 60))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 60),
           ppvOut,
           v8);
    if ( v3 >= 0 )
    {
      v7 = 0;
      LOBYTE(v9) = 2;
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v8[0])(
             **(_DWORD **)v8[0],
             v8[0],
             &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
             &v7);
      if ( v3 >= 0 )
      {
        v3 = (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IShellFolder **))(*(_DWORD *)v7 + 20))(
               *(_DWORD *)(*(_DWORD *)v7 + 20),
               v7,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               a2);
        if ( v3 >= 0 )
        {
          v4 = (struct IShellView *)v8[0];
          v8[0] = 0;
          *a3 = v4;
        }
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v7);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  return v3;
}
