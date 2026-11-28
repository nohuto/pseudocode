/*
 * XREFs of ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AAEJPAUIShellItem@@@Z @ 0x69A0CA6D
 * Callers:
 *     ?_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z @ 0x69C7484F (-_GetFrequentDestination@CCopyMoveToEnumeration@@AAEJIPAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(
        CCopyMoveToEnumeration *this,
        struct IShellItem *a2)
{
  int v3; // esi
  size_t v5; // [esp-4h] [ebp-3Ch]
  size_t v6; // [esp-4h] [ebp-3Ch]
  size_t v7; // [esp-4h] [ebp-3Ch]
  _BYTE Buf1[16]; // [esp+10h] [ebp-28h] BYREF
  int v9; // [esp+20h] [ebp-18h] BYREF
  void *v10[4]; // [esp+24h] [ebp-14h] BYREF
  int v11; // [esp+34h] [ebp-4h]

  v10[0] = 0;
  v11 = 0;
  v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, const IID *const, void **), struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         v10);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, _BYTE *))(*(_DWORD *)v10[0] + 56))(
           *(_DWORD *)(*(_DWORD *)v10[0] + 56),
           v10[0],
           &PKEY_NamespaceCLSID,
           Buf1);
    if ( v3 >= 0 )
    {
      LODWORD(v5) = 16;
      if ( !memcmp(Buf1, &CLSID_ControlPanel, v5)
        || (LODWORD(v6) = 16, !memcmp(Buf1, &CLSID_ControlPanelCategory, v6))
        || *((_BYTE *)this + 8) && (LODWORD(v7) = 16, !memcmp(Buf1, &CLSID_RecycleBin, v7)) )
      {
        v3 = -2147467259;
      }
      else
      {
        v9 = 0;
        LOBYTE(v11) = 1;
        v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **), struct IShellItem *, _DWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
               a2->lpVtbl->BindToHandler,
               a2,
               0,
               &BHID_SFUIObject,
               &_GUID_00000122_0000_0000_c000_000000000046,
               &v9);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v9);
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v3;
}
