/*
 * XREFs of ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 *     ?_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x69965535 (-_ReloadItems@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z @ 0x6996B0B2 (-_CreateInitialCollection@CDefView@@AAEJW4UPDATE_FLAGS@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A0F750 (-NavigateToIDList@CDefView@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FilterContent@CDefView@@UAGJXZ @ 0x69A3E3B0 (-FilterContent@CDefView@@UAGJXZ.c)
 *     ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C (-_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_ShouldSuppressCollection@CDefView@@AAEHXZ @ 0x699120D8 (-_ShouldSuppressCollection@CDefView@@AAEHXZ.c)
 *     ?_GetViewFlags@CDefView@@AAE?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x6992B058 (-_GetViewFlags@CDefView@@AAE-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 *     ?_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection@@PAI@Z @ 0x6994877C (-_CreateCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PAPAUIItemCollection.c)
 *     ?_IsItemCountPending@CDefView@@AAEHXZ @ 0x69948C3D (-_IsItemCountPending@CDefView@@AAEHXZ.c)
 *     ?_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z @ 0x69948CFB (-_SetItemCollection@CDefView@@AAEJPAUIItemCollection@@IW4UPDATE_FLAGS@@PAVCEventResult@@@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AAEJXZ @ 0x6994AE60 (-_OnCollectionStarted@CDefView@@AAEJXZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AAEXXZ @ 0x6994B252 (-_FireCountDoneEnd@CDefView@@AAEXXZ.c)
 *     ?CreateInstance@CEventResult@@SGJHPAPAV1@@Z @ 0x6996C6B1 (-CreateInstance@CEventResult@@SGJHPAPAV1@@Z.c)
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CDefView::_CreateNewCollection(int this, int a2, int a3, int a4)
{
  int v5; // edi
  int v6; // ebx
  int v7; // ecx
  int v8; // ebx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  bool v12; // zf
  WPARAM v14; // [esp-8h] [ebp-54h]
  LPARAM v15; // [esp+0h] [ebp-4Ch]
  int v16; // [esp+10h] [ebp-3Ch]
  int v17; // [esp+14h] [ebp-38h] BYREF
  _BYTE v18[4]; // [esp+18h] [ebp-34h] BYREF
  _BYTE v19[16]; // [esp+1Ch] [ebp-30h] BYREF
  _BYTE v20[28]; // [esp+2Ch] [ebp-20h] BYREF
  int v21; // [esp+48h] [ebp-4h]

  v5 = 1;
  v6 = 1;
  if ( *(_DWORD *)(this + 536) || *(_DWORD *)(this + 532) || (*(_DWORD *)(this + 452) & 0x4000000) != 0 )
  {
LABEL_22:
    if ( !*(_DWORD *)(this + 812) )
      return v6;
    goto LABEL_29;
  }
  if ( !*(_DWORD *)(this + 812) )
  {
    if ( !*(_DWORD *)(this + 892)
      && !CDefView::_ShouldSuppressCollection((CDefView *)this)
      && (!*(_DWORD *)(this + 788) || (CDefView::_GetViewFlags((IUnknown **)this) & 0x1000) == 0) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_CreateNewCollection_Start,
          v7,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v20);
      v8 = 0;
      v17 = 0;
      if ( (a2 & 0x40) != 0 && (*(_DWORD *)(this + 452) & 0x10000000) == 0 && !IsAppCompatModeEnabled(22) )
      {
        CEventResult::CreateInstance(v15, (struct CEventResult **)HIDWORD(v15));
        v8 = v17;
      }
      CDefView::_FireCountDoneEnd((CDefView *)this);
      *(_DWORD *)(this + 820) = 0;
      *(_DWORD *)(this + 828) = 0;
      *(_DWORD *)(this + 812) = 1;
      *(_DWORD *)(this + 888) = 1;
      CDefView::_OnCollectionStarted((CDefView *)this);
      v17 = 0;
      v21 = 0;
      v16 = CDefView::_CreateCollection(this, a2, a3, a4, &v17, v18);
      if ( v16 >= 0 )
      {
        ++*(_DWORD *)(this + 544);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McGenEventWrite_EtwEventWriteTransfer(
            v9,
            (const EVENT_DESCRIPTOR *)Shell32_DefView_FirstBatch_Start,
            v9,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v20);
        v16 = CDefView::_SetItemCollection(this, v17, v9, v9, v8);
      }
      v6 = v16;
      v10 = 1024;
      v11 = *(_DWORD *)(this + 452) ^ (*(_DWORD *)(this + 452) ^ ((unsigned int)v16 >> 21)) & 0x400;
      v12 = *(_DWORD *)(this + 812) == 0;
      *(_DWORD *)(this + 452) = v11;
      if ( !v12 && ((v11 & 0x400) != 0 || !CDefView::_IsItemCountPending((CDefView *)this)) )
      {
        CDefView::_FireTrackEvent((IUnknown **)this, 1, 0);
        HIDWORD(v14) = *(_DWORD *)(this + 544);
        LODWORD(v14) = 0;
        PostMessageW(*(HWND *)(this + 356), 0x4B1u, v14, v15);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v10,
          (const EVENT_DESCRIPTOR *)Shell32_DefView_CreateNewCollection_Stop,
          v10,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v19);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17);
      return v6;
    }
    goto LABEL_22;
  }
LABEL_29:
  if ( (a2 & 0x10) != 0 || *(_DWORD *)(this + 840) == 2 )
    v5 = 2;
  *(_DWORD *)(this + 840) = v5;
  return v6;
}
