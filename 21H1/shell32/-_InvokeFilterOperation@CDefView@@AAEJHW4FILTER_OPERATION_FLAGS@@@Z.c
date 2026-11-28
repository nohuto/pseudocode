/*
 * XREFs of ?_InvokeFilterOperation@CDefView@@AAEJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4E98C
 * Callers:
 *     ?_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x69A4B9E3 (-_FilterItems@CDefView@@AAEXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x699485AB (-_CreateNewCollection@CDefView@@AAEJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AAEXXZ @ 0x69953C39 (-_PersistSingleSelection@CDefView@@AAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AA45 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D39C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QAEXXZ @ 0x69A45FED (-StartActivity@DefView_Filter@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4618A (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_FireFilterInvoked@CDefView@@AAEXXZ @ 0x69A4BAE2 (-_FireFilterInvoked@CDefView@@AAEXXZ.c)
 *     ?_NavigateTextFilter@CDefView@@AAEJXZ @ 0x69A4F0BA (-_NavigateTextFilter@CDefView@@AAEJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AAEJXZ @ 0x69A5136B (-_SearchOnTextFilter@CDefView@@AAEJXZ.c)
 *     ?_SearchTargetNavigatesToSearch@CDefView@@AAEHXZ @ 0x69A515A1 (-_SearchTargetNavigatesToSearch@CDefView@@AAEHXZ.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ @ 0x69A51AA3 (-_ShouldAddTextFilterToLocation@CDefView@@AAEHXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A52426 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?AddAutoNavigatedTravelEntry@@YGXPAUIUnknown@@@Z @ 0x69CB3D2E (-AddAutoNavigatedTravelEntry@@YGXPAUIUnknown@@@Z.c)
 */

int __thiscall CDefView::_InvokeFilterOperation(int this, int a2, int a3)
{
  int v4; // esi
  _WORD *v5; // eax
  int NewCollection; // eax
  struct FileExplorerLogging *v7; // eax
  struct IUnknown *v9; // [esp+0h] [ebp-E0h]
  void **v10; // [esp+10h] [ebp-D0h] BYREF
  _BYTE v11[12]; // [esp+14h] [ebp-CCh] BYREF
  int v12; // [esp+20h] [ebp-C0h]
  int v13; // [esp+2Ch] [ebp-B4h]
  GUID ActivityId; // [esp+34h] [ebp-ACh] BYREF
  _BYTE v15[104]; // [esp+54h] [ebp-8Ch] BYREF
  volatile signed __int32 *v16; // [esp+BCh] [ebp-24h] BYREF
  _BYTE v17[4]; // [esp+C8h] [ebp-18h] BYREF
  _DWORD v18[5]; // [esp+CCh] [ebp-14h] BYREF

  v4 = -2147467259;
  if ( (*(_DWORD *)(this + 452) & 0x20000) != 0 )
    return v4;
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v10,
    (int)"DefView_Filter",
    this);
  v10 = &FileExplorerTelemetry::DefView_Filter::`vftable';
  FileExplorerTelemetry::DefView_Filter::StartActivity((FileExplorerTelemetry::DefView_Filter *)&v10);
  v18[4] = 0;
  if ( (IViewSettings_GetFolderFlags(*(void **)(this + 844)) & 0x40000000) != 0 )
  {
    v5 = *(_WORD **)(this + 656);
    if ( v5 )
    {
      if ( *v5 && *(_DWORD *)(this + 676) )
      {
        v4 = CDefView::_SearchOnTextFilter((CDefView *)this);
        if ( v4 < 0 )
        {
          LocalFree(*(HLOCAL *)(this + 656));
          *(_DWORD *)(this + 656) = 0;
          SafeRelease<IFolderFilter>((int *)(this + 676));
        }
        goto LABEL_17;
      }
    }
  }
  if ( CDefView::_ShouldAddTextFilterToLocation((CDefView *)this)
    && (*(_DWORD *)(this + 676) || *(_DWORD *)(this + 672)) )
  {
    NewCollection = CDefView::_NavigateTextFilter((CDefView *)this);
LABEL_16:
    v4 = NewCollection;
    goto LABEL_17;
  }
  if ( !CDefView::_SearchTargetNavigatesToSearch((CDefView *)this) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD *))(**(_DWORD **)(this + 584) + 12))(
      *(_DWORD *)(**(_DWORD **)(this + 584) + 12),
      *(_DWORD *)(this + 584),
      2,
      v18);
    if ( v18[0] )
      AddAutoNavigatedTravelEntry(v9);
    CDefView::_PersistSingleSelection((CDefView *)this);
    NewCollection = CDefView::_CreateNewCollection(this, 0, a2, a3);
    goto LABEL_16;
  }
LABEL_17:
  CDefView::_FireFilterInvoked((CDefView *)this);
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v10, v4);
  v10 = &FileExplorerTelemetry::DefView_Filter::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v10);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v17);
  wil::details::shared_buffer::reset(&v16);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v15);
  if ( v13 == 1 )
  {
    v13 = 2;
    v7 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v7 + 1), &ActivityId);
  }
  v13 = 3;
  if ( v12 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  return v4;
}
