/*
 * XREFs of ?_QueryConnectionAndDisplayState@@YGJPAUIUnknown@@PAUIShellItemArray@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9EE9E
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z @ 0x69A9D686 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AAEJPAUIUnknown@@@Z.c)
 *     ?_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z @ 0x69A9DAB5 (-_GetSyncState@CSyncCommandState@@AAEJPAUIUnknown@@PAK@Z.c)
 *     ?_QuerySyncStateFromSite@@YGJPAUIUnknown@@PAK@Z @ 0x69A9F1CC (-_QuerySyncStateFromSite@@YGJPAUIUnknown@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z @ 0x69A98894 (-GetContainedLocationsFromSite@@YGJPAUIUnknown@@PAPAUIShellItemArray@@@Z.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@PAW4tagOFFLINEFILES_OFFLINE_REASON@@PAH@Z @ 0x69A9F073 (-_QueryConnectionAndDisplayStateFromItem@@YGJPAUIShellItem@@PAW4tagOFFLINEFILES_CONNECT_STATE@@P.c)
 */

int __userpurge _QueryConnectionAndDisplayState@<eax>(
        _DWORD **a1@<edx>,
        IUnknown *a2@<ecx>,
        DWORD *value,
        DWORD *a4,
        BOOL *a5,
        enum tagOFFLINEFILES_OFFLINE_REASON *a6,
        int *a7)
{
  HRESULT ContainedLocationsFromSite; // esi
  unsigned int v8; // edx
  enum tagOFFLINEFILES_OFFLINE_REASON *v10; // [esp+0h] [ebp-44h]
  int *v11; // [esp+4h] [ebp-40h]
  char *v13; // [esp+18h] [ebp-2Ch]
  int v14; // [esp+1Ch] [ebp-28h]
  int v16; // [esp+20h] [ebp-24h]
  unsigned int v17; // [esp+24h] [ebp-20h] BYREF
  int v18; // [esp+28h] [ebp-1Ch] BYREF
  void *v19; // [esp+2Ch] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+30h] [ebp-14h] BYREF
  int v21; // [esp+40h] [ebp-4h]

  *value = 0;
  *a4 = 0;
  v14 = 0;
  *a5 = 0;
  ppvOut[0] = 0;
  v21 = 0;
  if ( IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_CommandsPropertyBag,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut[0], L"CscConnectState", value) < 0 )
      *value = 0;
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut[0], L"CscOfflineReason", a4) < 0 )
      *a4 = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], L"CscDisplayState", a5) < 0 )
      *a5 = 0;
  }
  if ( !*value || !*a4 )
  {
    v19 = 0;
    LOBYTE(v21) = 1;
    if ( a1 )
      ContainedLocationsFromSite = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
                                     **a1,
                                     a1,
                                     &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     &v19);
    else
      ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v19);
    v14 = ContainedLocationsFromSite;
    if ( ContainedLocationsFromSite >= 0 )
    {
      v16 = 1;
      v14 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 28))(
              *(_DWORD *)(*(_DWORD *)v19 + 28),
              v19,
              &v17);
      if ( v14 >= 0 )
      {
        v8 = 0;
        v13 = 0;
        do
        {
          if ( v8 >= v17 )
            break;
          v18 = 0;
          LOBYTE(v21) = 2;
          if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *))(*(_DWORD *)v19 + 32))(
                 *(_DWORD *)(*(_DWORD *)v19 + 32),
                 v19,
                 v8,
                 &v18) >= 0
            && _QueryConnectionAndDisplayStateFromItem(
                 (struct IShellItem *)a4,
                 (enum tagOFFLINEFILES_CONNECT_STATE *)a5,
                 v10,
                 v11) >= 0
            && *value
            && *a4 )
          {
            v16 = !*a5 ? v16 : 0;
          }
          LOBYTE(v21) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v18);
          v8 = (unsigned int)++v13;
        }
        while ( v16 );
        if ( ppvOut[0] )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut[0], L"CscConnectState", *value);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut[0], L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut[0], L"CscDisplayState", *a5);
        }
      }
    }
    LOBYTE(v21) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v19);
  }
  v21 = -1;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
  return v14;
}
