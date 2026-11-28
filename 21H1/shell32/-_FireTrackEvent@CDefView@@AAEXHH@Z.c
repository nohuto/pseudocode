/*
 * XREFs of ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AAEJXZ @ 0x699461AF (-_OnItemCountChanged@CDefView@@AAEJXZ.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnItemCountDone@CDefView@@AAEXXZ @ 0x6994B3DC (-_OnItemCountDone@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x69949437 (-IListControl_GetItemCount@@YGIPAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ?_FireCountDoneEnd@CDefView@@AAEXXZ @ 0x6994B252 (-_FireCountDoneEnd@CDefView@@AAEXXZ.c)
 *     ?_GetProviderAttributes@CDefView@@AAEHPAW4PROVIDER_ATTRIBUTES@@@Z @ 0x6996C1EC (-_GetProviderAttributes@CDefView@@AAEHPAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_FireTrackEvent(IUnknown **this, int a2, int a3)
{
  int v4; // ecx
  void (__thiscall *v5)(_DWORD, void *, int); // esi
  int ItemCount; // eax
  unsigned int v7; // [esp+10h] [ebp-30h] BYREF
  void *v8; // [esp+14h] [ebp-2Ch] BYREF
  void *ppvOut; // [esp+18h] [ebp-28h] BYREF
  void *v10; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v11[28]; // [esp+20h] [ebp-20h] BYREF
  int v12; // [esp+3Ch] [ebp-4h]

  if ( a2 )
  {
    if ( a3 )
      CDefView::_FireCountDoneEnd((CDefView *)this);
  }
  else if ( this[205] )
  {
    return;
  }
  if ( IUnknown_QueryService(this[19], &IID_ITrackEvents, &_GUID_b746f60e_d6bd_4717_86d1_311f5e84acb1, &ppvOut) >= 0 )
  {
    if ( CDefView::_GetProviderAttributes((CDefView *)this, (enum PROVIDER_ATTRIBUTES *)&v7) )
      (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)ppvOut + 16))(
        *(_DWORD *)(*(_DWORD *)ppvOut + 16),
        ppvOut,
        v7);
    v5 = *(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 12);
    ItemCount = IListControl_GetItemCount(this[195], 0);
    v5(v5, ppvOut, ItemCount);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  if ( !this[205] )
  {
    this[205] = (IUnknown *)1;
    v10 = 0;
    v12 = 0;
    if ( IUnknown_QueryService(
           this[19],
           (const GUID *const)&SID_SDelayedVisibility,
           &_GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
           &v10) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 12))(*(_DWORD *)(*(_DWORD *)v10 + 12), v10);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        (const EVENT_DESCRIPTOR *)Shell32_DefView_FirstBatch_Stop,
        v4,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v11);
    if ( IUnknown_QueryService(this[19], &IID_ITrackEvents, &_GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &v8) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *, const WCHAR *, _DWORD, int))(*(_DWORD *)v8 + 12))(
        *(_DWORD *)(*(_DWORD *)v8 + 12),
        v8,
        L"FirstPageDisplayed",
        0,
        2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v10);
  }
}
