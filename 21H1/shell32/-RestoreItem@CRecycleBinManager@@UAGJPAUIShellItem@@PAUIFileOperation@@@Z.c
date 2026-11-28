/*
 * XREFs of ?RestoreItem@CRecycleBinManager@@UAGJPAUIShellItem@@PAUIFileOperation@@@Z @ 0x69B98C80
 * Callers:
 *     ?RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z @ 0x69B98D10 (-RestoreItems@CRecycleBinManager@@UAGJPAUIShellItemArray@@PAUIFileOperation@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z @ 0x6991A8DD (-_DiscoverRecycleBin@CRecycleBinManager@@AAEJPBGPAPAUIRecycleBin@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CRecycleBinManager::RestoreItem(LPCWSTR *this, struct IShellItem *a2, struct IFileOperation *a3)
{
  int v3; // esi
  LPVOID pv; // [esp+14h] [ebp-18h] BYREF
  struct IRecycleBin *v6[5]; // [esp+18h] [ebp-14h] BYREF

  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, LPVOID *))a2->lpVtbl->GetDisplayName)(
         a2->lpVtbl->GetDisplayName,
         a2,
         -2147319808,
         &pv);
  if ( v3 >= 0 )
  {
    v6[0] = 0;
    v6[4] = 0;
    v3 = CRecycleBinManager::_DiscoverRecycleBin(this, (WCHAR *)pv, v6);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, struct IRecycleBin *, struct IShellItem *, struct IFileOperation *))(*(_DWORD *)v6[0] + 52))(
             *(_DWORD *)(*(_DWORD *)v6[0] + 52),
             v6[0],
             a2,
             a3);
    CoTaskMemFree(pv);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
  }
  return v3;
}
