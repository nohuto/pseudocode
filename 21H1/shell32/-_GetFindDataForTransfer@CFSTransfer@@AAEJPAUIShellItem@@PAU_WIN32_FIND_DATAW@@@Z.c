/*
 * XREFs of ?_GetFindDataForTransfer@CFSTransfer@@AAEJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C17F11
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z @ 0x69C18AFA (-_InitTransferInfoSrc@CFSTransfer@@AAEJPAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAXI@Z @ 0x69AC6339 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 */

int __thiscall CFSTransfer::_GetFindDataForTransfer(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  void *v3; // esi
  int (__thiscall *v4)(_DWORD, void *, int, GUID *, int *); // edi
  int v5; // ecx
  int Data; // esi
  int v8[5]; // [esp-1Ch] [ebp-4Ch] BYREF
  void *pv; // [esp+14h] [ebp-1Ch]
  void *v10; // [esp+18h] [ebp-18h] BYREF
  int v11[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  v10 = 0;
  pv = a3;
  v12 = 0;
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v10) < 0 )
    goto LABEL_5;
  v11[0] = 0;
  LOBYTE(v12) = 1;
  v3 = v10;
  v4 = *(int (__thiscall **)(_DWORD, void *, int, GUID *, int *))(*(_DWORD *)v10 + 32);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
  Data = v4(v4, v3, 4, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v11);
  if ( Data >= 0 )
  {
    qmemcpy(v8, &PKEY_FindData, sizeof(v8));
    Data = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(
             v11,
             v8[0],
             v8[1],
             v8[2],
             v8[3],
             v8[4],
             pv,
             v5);
  }
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v11);
  if ( Data < 0 )
LABEL_5:
    Data = IShellItem_GetFindData(a2, pv);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  return Data;
}
