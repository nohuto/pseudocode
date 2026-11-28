/*
 * XREFs of ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z @ 0x69C745BC
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F (-_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall CCopyMoveToEnumeration::_DeDupKnownFolders(CCopyMoveToEnumeration *this, struct IShellItem *a2)
{
  HRESULT v2; // esi
  const KNOWNFOLDERID *v3; // edi
  unsigned int i; // ebx
  unsigned int v6; // [esp+10h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v6 = 0;
  v9 = 0;
  v2 = 0;
  ATL::AtlComPtrAssign(&v6, (int)a2);
  v3 = &stru_69D42AE0;
  for ( i = 0; i < 0x60; i += 16 )
  {
    if ( v2 < 0 )
      break;
    ppv[0] = 0;
    LOBYTE(v9) = 1;
    v2 = SHGetKnownFolderItem(v3, KF_FLAG_DEFAULT, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int, int *))(*(_DWORD *)ppv[0] + 28))(
             *(_DWORD *)(*(_DWORD *)ppv[0] + 28),
             ppv[0],
             v6,
             805306368,
             &v7);
      if ( v2 >= 0 )
        v2 = v7 != 0 ? 0 : -2147467259;
    }
    LOBYTE(v9) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    ++v3;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v6);
  return v2;
}
