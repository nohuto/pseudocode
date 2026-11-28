/*
 * XREFs of ?CopyItem@CLibrariesTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C3FD20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x698F86FC (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69A83BC3 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 */

int __stdcall CLibrariesTransfer::CopyItem(int a1, _DWORD **a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  int Related; // esi
  void *v8; // esi
  int (__thiscall *v9)(_DWORD, void *, int, GUID *, int *); // edi
  struct tagPROPVARIANT v11; // [esp+10h] [ebp-288h] BYREF
  int v12; // [esp+20h] [ebp-278h]
  int v13; // [esp+24h] [ebp-274h]
  _DWORD v14[148]; // [esp+28h] [ebp-270h] BYREF
  void *v15; // [esp+278h] [ebp-20h] BYREF
  void *v16; // [esp+27Ch] [ebp-1Ch] BYREF
  int v17; // [esp+280h] [ebp-18h] BYREF
  void *v18[4]; // [esp+284h] [ebp-14h] BYREF
  int v19; // [esp+294h] [ebp-4h]

  v12 = a3;
  v13 = a4;
  *a7 = 0;
  v18[0] = 0;
  v19 = 0;
  Related = GetRelatedItem<IIdentityName>(a2, 0, (int)a2, (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v18);
  if ( Related >= 0 )
  {
    v15 = 0;
    LOBYTE(v19) = 1;
    Related = (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(a1 + 8))(
                ***(_DWORD ***)(a1 + 8),
                *(_DWORD *)(a1 + 8),
                &_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
                &v15);
    if ( Related >= 0 )
    {
      if ( !IsLibrary(v18[0]) )
      {
LABEL_10:
        if ( Related >= 0 )
          Related = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, int, int, _DWORD *))(*(_DWORD *)v15 + 68))(
                      *(_DWORD *)(*(_DWORD *)v15 + 68),
                      v15,
                      v18[0],
                      v12,
                      v13,
                      a5,
                      a6,
                      a7);
        goto LABEL_12;
      }
      Related = IShellItem_GetFindData((_DWORD **)v18[0], v14);
      if ( Related >= 0 )
      {
        v14[0] |= 0x10u;
        v16 = 0;
        LOBYTE(v19) = 2;
        Related = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v18[0])(
                    **(_DWORD **)v18[0],
                    v18[0],
                    &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                    &v16);
        if ( Related >= 0 )
        {
          v17 = 0;
          LOBYTE(v19) = 3;
          v8 = v16;
          v9 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)v16 + 32);
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v17);
          Related = v9(v9, v8, 4, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v17);
          if ( Related >= 0 )
          {
            v11.vt = 65;
            v11.lVal = 592;
            v11.hVal.HighPart = (LONG)v14;
            Related = wil::PropertyStoreHelper::Set((wil::PropertyStoreHelper *)&v17, &PKEY_FindData, &v11);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v17);
        }
        LOBYTE(v19) = 1;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v16);
        goto LABEL_10;
      }
    }
LABEL_12:
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v18);
  return Related;
}
