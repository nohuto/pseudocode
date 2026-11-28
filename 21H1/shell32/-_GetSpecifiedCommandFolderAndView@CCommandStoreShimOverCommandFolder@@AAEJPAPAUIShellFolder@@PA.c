/*
 * XREFs of ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIShellFolder@@PAPAUIShellView@@@Z @ 0x69B30D1B
 * Callers:
 *     ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z @ 0x69B30A84 (-_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AAEJPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(
        CCommandStoreShimOverCommandFolder *this,
        struct IShellFolder **a2,
        struct IShellView **a3)
{
  void *v3; // eax
  HRESULT v4; // esi
  struct IShellFolder *v5; // eax
  void *ppv; // [esp+10h] [ebp-18h] BYREF
  void *v8[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  v3 = 0;
  ppv = 0;
  *a2 = 0;
  *a3 = 0;
  v9 = 0;
  if ( *((_BYTE *)this + 92) )
  {
    v4 = SHGetKnownFolderItem(
           (const KNOWNFOLDERID *const)((char *)this + 76),
           KF_FLAG_DONT_VERIFY,
           0,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv);
    v3 = ppv;
  }
  else
  {
    v4 = -2147467259;
  }
  if ( v4 >= 0 )
  {
    v8[0] = 0;
    LOBYTE(v9) = 1;
    v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v3 + 12))(
           *(_DWORD *)(*(_DWORD *)v3 + 12),
           v3,
           0,
           &BHID_SFObject,
           &_GUID_000214e6_0000_0000_c000_000000000046,
           v8);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, struct IShellView **))(*(_DWORD *)v8[0] + 32))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 32),
             v8[0],
             0,
             &_GUID_000214e3_0000_0000_c000_000000000046,
             a3);
      if ( v4 >= 0 )
      {
        v5 = (struct IShellFolder *)v8[0];
        v8[0] = 0;
        *a2 = v5;
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return v4;
}
