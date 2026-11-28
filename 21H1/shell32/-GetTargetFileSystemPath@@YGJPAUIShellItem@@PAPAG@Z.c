/*
 * XREFs of ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x698C5CF2 (-SHGetTargetItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _CDBurn_GetStagingPathOrNormalPath@8 @ 0x6995E8E4 (_CDBurn_GetStagingPathOrNormalPath@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C13FD7 (-GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z.c)
 */

int __fastcall GetTargetFileSystemPath(void *a1, _DWORD *a2)
{
  int StagingPathOrNormalPath; // eax
  int DefaultSaveLocationFromItem; // edi
  const struct _GUID *v7; // [esp+0h] [ebp-30h]
  const struct _GUID *v8; // [esp+0h] [ebp-30h]
  void **v9; // [esp+4h] [ebp-2Ch]
  void **v10; // [esp+4h] [ebp-2Ch]
  struct IShellItem ppv; // [esp+14h] [ebp-1Ch] BYREF
  void *v13; // [esp+18h] [ebp-18h] BYREF
  struct IShellItem v14; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  *a2 = 0;
  ppv.lpVtbl = 0;
  v15 = 0;
  if ( SHGetTargetItem(&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (int)a1, &ppv, v7, v9) >= 0 )
  {
    StagingPathOrNormalPath = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, _DWORD *))ppv.lpVtbl->QueryInterface
                               + 5))(
                                *((_DWORD *)ppv.lpVtbl->QueryInterface + 5),
                                ppv.lpVtbl,
                                -2147123200,
                                a2);
LABEL_15:
    DefaultSaveLocationFromItem = StagingPathOrNormalPath;
    goto LABEL_16;
  }
  if ( IsLibrary(a1) )
  {
    v14.lpVtbl = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
    DefaultSaveLocationFromItem = GetDefaultSaveLocationFromItem((int)a1, &v14, v8, v10);
    if ( DefaultSaveLocationFromItem >= 0 )
      DefaultSaveLocationFromItem = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, _DWORD *))v14.lpVtbl->QueryInterface
                                     + 5))(
                                      *((_DWORD *)v14.lpVtbl->QueryInterface + 5),
                                      v14.lpVtbl,
                                      -2147123200,
                                      a2);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
  }
  else
  {
    v13 = 0;
    LOBYTE(v15) = 2;
    DefaultSaveLocationFromItem = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
                                    *(_DWORD *)(*(_DWORD *)a1 + 12),
                                    a1,
                                    0,
                                    &BHID_SFObject,
                                    &_GUID_77f295d5_2d6f_4e19_b8ae_322f3e721ab5,
                                    &v13);
    if ( DefaultSaveLocationFromItem >= 0 )
    {
      v14.lpVtbl = 0;
      LOBYTE(v15) = 3;
      DefaultSaveLocationFromItem = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)v13 + 16))(
                                      *(_DWORD *)(*(_DWORD *)v13 + 16),
                                      v13,
                                      &v14);
      if ( DefaultSaveLocationFromItem >= 0 )
        DefaultSaveLocationFromItem = (*((int (__thiscall **)(_DWORD, struct IShellItemVtbl *, int, _DWORD *))v14.lpVtbl->QueryInterface
                                       + 5))(
                                        *((_DWORD *)v14.lpVtbl->QueryInterface + 5),
                                        v14.lpVtbl,
                                        -2147123200,
                                        a2);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
    }
    LOBYTE(v15) = 4;
    if ( v13 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  if ( DefaultSaveLocationFromItem < 0 )
  {
    StagingPathOrNormalPath = CDBurn_GetStagingPathOrNormalPath((int *)a1, a2);
    goto LABEL_15;
  }
LABEL_16:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return DefaultSaveLocationFromItem;
}
