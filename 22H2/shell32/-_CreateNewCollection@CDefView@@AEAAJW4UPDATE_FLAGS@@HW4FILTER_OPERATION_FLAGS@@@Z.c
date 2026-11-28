/*
 * XREFs of ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003E990
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18003CDC0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D358 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18004152C (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800CBA3C (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?FilterContent@CDefView@@UEAAJXZ @ 0x180208960 (-FilterContent@CDefView@@UEAAJXZ.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020D7C0 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18021E1B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_FireCountDoneEnd@CDefView@@AEAAXXZ @ 0x18003DDFC (-_FireCountDoneEnd@CDefView@@AEAAXXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18003DE2C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?_IsItemCountPending@CDefView@@AEAAHXZ @ 0x18003E3B4 (-_IsItemCountPending@CDefView@@AEAAHXZ.c)
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18003ECD0 (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x18003F0B8 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18004040C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x18004D510 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x1800501C0 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x1800D577C (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CEventResult@@QEAAKXZ @ 0x1800D6268 (-Release@CEventResult@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_CreateNewCollection(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v8; // edi
  int Collection; // ebp
  __int64 v10; // rcx
  CEventResult *v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  _BYTE v18[8]; // [rsp+30h] [rbp-68h] BYREF
  struct CEventResult *v19[2]; // [rsp+38h] [rbp-60h] BYREF

  v8 = 1;
  Collection = 1;
  if ( *(_DWORD *)(a1 + 904)
    || *(_QWORD *)(a1 + 896)
    || (*(_DWORD *)(a1 + 800) & 0x4000000) != 0
    || *(_DWORD *)(a1 + 1264)
    || *(_DWORD *)(a1 + 1376)
    || (unsigned int)CDefView::_ShouldSuppressCollection((CDefView *)a1)
    || *(_QWORD *)(a1 + 1232) && (unsigned int)CDefView::_IsCollectionProvider((CDefView *)a1) )
  {
    if ( *(_DWORD *)(a1 + 1264) )
    {
      if ( (a2 & 0x10) != 0 || *(_DWORD *)(a1 + 1300) == 2 )
        v8 = 2;
      *(_DWORD *)(a1 + 1300) = v8;
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_DefView_CreateNewCollection_Start);
    v11 = 0LL;
    v19[0] = 0LL;
    if ( (a2 & 0x40) != 0 && (*(_DWORD *)(a1 + 800) & 0x10000000) == 0 && !(unsigned int)IsAppCompatModeEnabled(22LL) )
    {
      CEventResult::CreateInstance(1, v19);
      v11 = v19[0];
    }
    CDefView::_FireCountDoneEnd((CDefView *)a1);
    *(_DWORD *)(a1 + 1264) = 1;
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 1372) = 1;
    *(_DWORD *)(a1 + 1280) = 0;
    CDefView::_OnCollectionStarted((CDefView *)a1);
    v19[0] = 0LL;
    Collection = CDefView::_CreateCollection(a1, a2, a3, a4, v19, v18);
    if ( Collection >= 0 )
    {
      ++*(_DWORD *)(a1 + 912);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(v12, &Shell32_DefView_FirstBatch_Start);
      Collection = CDefView::_SetItemCollection(a1, (IUnknown *)v19[0], v13, v14, (__int64)v11);
    }
    if ( v11 )
      CEventResult::Release(v11);
    v15 = 1024LL;
    v16 = *(_DWORD *)(a1 + 800) ^ (*(_DWORD *)(a1 + 800) ^ ((unsigned int)Collection >> 21)) & 0x400;
    *(_DWORD *)(a1 + 800) = v16;
    if ( *(_DWORD *)(a1 + 1264) && ((v16 & 0x400) != 0 || !(unsigned int)CDefView::_IsItemCountPending((CDefView *)a1)) )
    {
      CDefView::_FireTrackEvent((CDefView *)a1, 1, 0);
      PostMessageW(*(HWND *)(a1 + 632), 0x4B1u, 0LL, *(unsigned int *)(a1 + 912));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(v15, &Shell32_DefView_CreateNewCollection_Stop);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v19);
  }
  return (unsigned int)Collection;
}
