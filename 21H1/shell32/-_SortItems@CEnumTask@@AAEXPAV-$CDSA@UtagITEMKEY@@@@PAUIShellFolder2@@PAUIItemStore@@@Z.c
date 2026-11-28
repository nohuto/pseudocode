/*
 * XREFs of ?_SortItems@CEnumTask@@AAEXPAV?$CDSA@UtagITEMKEY@@@@PAUIShellFolder2@@PAUIItemStore@@@Z @ 0x69C2C139
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z @ 0x69C2B4C5 (-_IncrEnumFolder@CEnumTask@@AAEJPAUIShellFolder2@@H@Z.c)
 *     ?_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x69C2B85C (-_IncrFillEnumToView@CEnumTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1H@Z.c)
 *     ?_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x69C2BB0B (-_MergeEnumToView@CEnumTask@@AAEJHPAUIShellFolder2@@PAUIItemStore@@PAV-$CDSA@UtagITEMKEY@@@@12@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _DSA_Sort@12 @ 0x69916370 (_DSA_Sort@12.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z @ 0x69C29C2E (-StartActivity@DefView_Sort@FileExplorerTelemetry@@QAEXPAUIUnknown@@I@Z.c)
 *     ?Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z @ 0x69C29F2F (-Stop@DefView_Sort@FileExplorerTelemetry@@QAEX_N@Z.c)
 */

void __thiscall CEnumTask::_SortItems(_DWORD *this, HDSA *a2, LPARAM a3)
{
  HDSA v3; // esi
  unsigned int v4; // esi
  BOOL v5; // eax
  int v6; // ecx
  struct FileExplorerLogging *v7; // eax
  LPARAM v8; // [esp-4h] [ebp-108h]
  void **v9; // [esp+10h] [ebp-F4h] BYREF
  _BYTE v10[12]; // [esp+14h] [ebp-F0h] BYREF
  int v11; // [esp+20h] [ebp-E4h]
  int v12; // [esp+2Ch] [ebp-D8h]
  GUID v13; // [esp+34h] [ebp-D0h] BYREF
  _BYTE v14[104]; // [esp+54h] [ebp-B0h] BYREF
  volatile signed __int32 *v15; // [esp+BCh] [ebp-48h] BYREF
  void *lpMem; // [esp+C8h] [ebp-3Ch]
  LPARAM lParam; // [esp+D4h] [ebp-30h] BYREF
  int v18; // [esp+DCh] [ebp-28h]
  int v19; // [esp+E0h] [ebp-24h]
  _DWORD *v20; // [esp+E4h] [ebp-20h]
  _BYTE v21[20]; // [esp+E8h] [ebp-1Ch] BYREF

  v18 = HIDWORD(a3);
  v3 = *a2;
  v19 = this[22];
  lParam = a3;
  v20 = this + 2;
  if ( v3 )
    v4 = *(_DWORD *)v3;
  else
    v4 = 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer((int)this, (const EVENT_DESCRIPTOR *)Shell32_DefView_Initial_Sort_Start, v4);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v9,
    (int)"DefView_Sort",
    (int)this);
  v9 = &FileExplorerTelemetry::DefView_Sort::`vftable';
  FileExplorerTelemetry::DefView_Sort::StartActivity(
    (FileExplorerTelemetry::DefView_Sort *)&v9,
    (struct IUnknown *)a3,
    v4);
  if ( *a2 )
  {
    LODWORD(v8) = &lParam;
    v5 = DSA_Sort(*a2, (PFNDACOMPARE)DVCompareColumns, v8);
  }
  else
  {
    v5 = 0;
  }
  FileExplorerTelemetry::DefView_Sort::Stop((FileExplorerTelemetry::DefView_Sort *)&v9, v5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_DefView_Initial_Sort_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v9 = &FileExplorerTelemetry::DefView_Sort::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v9);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v15);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v14);
  if ( v12 == 1 )
  {
    v12 = 2;
    v7 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v7 + 1), &v13);
  }
  v12 = 3;
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
}
