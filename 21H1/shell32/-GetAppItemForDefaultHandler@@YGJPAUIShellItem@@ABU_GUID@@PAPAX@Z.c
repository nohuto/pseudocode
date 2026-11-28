/*
 * XREFs of ?GetAppItemForDefaultHandler@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C2C8E2
 * Callers:
 *     ?GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z @ 0x69C2CCA7 (-GetTileBackgroundColorForItem@@YGJPAUIShellItem@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     _SHCreateItemInKnownFolder@20 @ 0x6993B670 (_SHCreateItemInKnownFolder@20.c)
 *     ?SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z @ 0x6995E7F6 (-SHRegAllocData@@YGJPAUHKEY__@@PBG1HPAPAXPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetAppItemForDefaultHandler@<eax>(
        int a1@<ecx>,
        struct IShellItem *ppv,
        const struct _GUID *a3,
        void **a4)
{
  int (__thiscall *v5)(_DWORD, int, _DWORD, const GUID *, GUID *, void **); // esi
  int v6; // esi
  int v7; // ecx
  void *v9; // [esp-4h] [ebp-130h]
  WCHAR *v10; // [esp-4h] [ebp-130h]
  void **v11; // [esp+0h] [ebp-12Ch]
  unsigned int *v12; // [esp+4h] [ebp-128h]
  LPVOID pv; // [esp+10h] [ebp-11Ch] BYREF
  void *v14; // [esp+14h] [ebp-118h] BYREF
  PCWSTR pszItem; // [esp+18h] [ebp-114h] BYREF
  unsigned __int16 v16[134]; // [esp+1Ch] [ebp-110h] BYREF
  int v17; // [esp+128h] [ebp-4h]

  v14 = 0;
  ppv->lpVtbl = 0;
  v17 = 0;
  v5 = *(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  v6 = v5(v5, a1, 0, &BHID_AssociationArray, &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &v14);
  if ( v6 >= 0 )
  {
    pszItem = 0;
    LOBYTE(v17) = 1;
    if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, PCWSTR *))(*(_DWORD *)v14 + 12))(
           *(_DWORD *)(*(_DWORD *)v14 + 12),
           v14,
           67567638,
           0,
           &pszItem) >= 0 )
      goto LABEL_7;
    pv = 0;
    LOBYTE(v17) = 2;
    v6 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, LPVOID *))(*(_DWORD *)v14 + 12))(
           *(_DWORD *)(*(_DWORD *)v14 + 12),
           v14,
           458756,
           0,
           &pv);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(0, v16, 128, L"Software\\Classes\\%s\\Application", pv);
      if ( v6 >= 0 )
        v6 = SHRegAllocData(
               v16,
               HKEY_CURRENT_USER,
               (const WCHAR *)&stru_69846488,
               2u,
               (unsigned __int16 *)&pszItem,
               v7,
               v11,
               v12);
    }
    LOBYTE(v17) = 3;
    v9 = pv;
    pv = 0;
    CoTaskMemFree(v9);
    if ( v6 >= 0 )
LABEL_7:
      v6 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             pszItem,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&ppv->lpVtbl);
    LOBYTE(v17) = 4;
    v10 = (WCHAR *)pszItem;
    pszItem = 0;
    CoTaskMemFree(v10);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  return v6;
}
