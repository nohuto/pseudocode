/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CGKPAX@Z @ 0x69C2C480 (-s_EnumThreadProc@CEnumThread@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x69C27DE3 (BindCtx_CreateWithObjectParam_9.c)
 *     ?SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z @ 0x69C29B1B (-SetState@CEnumLock@@QAEXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QAEXU_GUID@@@Z @ 0x69C29B71 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QAEXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z @ 0x69C29D59 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QAEXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z @ 0x69C2A7B7 (-_EnumFolder@CEnumThread@@AAEJPAUIEnumIDList@@PAI@Z.c)
 *     ?_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewStateInfo@@PAUIItemFilter@@IPAPAUIEnumIDList@@PAU_GUID@@@Z @ 0x69C2B25D (-_GetEnumerator@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@KPAUIBindCtx@@PAUIUnknown@@PAUIViewState.c)
 */

int __thiscall CEnumThread::InternalResumeRT(void *ecx0, CEnumThread *this)
{
  int v2; // ecx
  int v3; // edi
  struct FileExplorerLogging *v4; // eax
  struct IEnumIDList **v6; // [esp+0h] [ebp-FCh]
  struct _GUID *v7; // [esp+4h] [ebp-F8h]
  int Enumerator; // [esp+10h] [ebp-ECh]
  unsigned int v9; // [esp+14h] [ebp-E8h] BYREF
  HWND pbc; // [esp+18h] [ebp-E4h] BYREF
  struct IEnumIDList *v11; // [esp+1Ch] [ebp-E0h] BYREF
  void **v12; // [esp+20h] [ebp-DCh] BYREF
  _BYTE v13[12]; // [esp+24h] [ebp-D8h] BYREF
  int v14; // [esp+30h] [ebp-CCh]
  int v15; // [esp+3Ch] [ebp-C0h]
  GUID v16; // [esp+44h] [ebp-B8h] BYREF
  _BYTE v17[104]; // [esp+64h] [ebp-98h] BYREF
  volatile signed __int32 *v18; // [esp+CCh] [ebp-30h] BYREF
  void *lpMem; // [esp+D8h] [ebp-24h]
  struct _GUID v20; // [esp+DCh] [ebp-20h] BYREF
  int v21; // [esp+F8h] [ebp-4h]

  if ( BindCtx_CreateWithObjectParam_9((int)ecx0, this != 0 ? (unsigned int)this + 44 : 0, (LPBC *)&pbc) >= 0 )
  {
    Enumerator = _GetEnumerator(
                   *((const struct _ITEMIDLIST_ABSOLUTE **)this + 13),
                   pbc,
                   this != 0 ? (unsigned int)this + 44 : 0,
                   *((struct IBindCtx **)this + 21),
                   *((struct IUnknown **)this + 22),
                   *((struct IViewStateInfo **)this + 20),
                   (struct IItemFilter *)&v11,
                   (unsigned int)&v20,
                   v6,
                   v7);
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 18) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 18) + 12),
      *((_DWORD *)this + 18),
      Enumerator);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v12,
      (int)"DefView_Enumeration",
      v2);
    v12 = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    FileExplorerTelemetry::DefView_Enumeration::StartActivity((FileExplorerTelemetry::DefView_Enumeration *)&v12, v20);
    v21 = 0;
    v9 = 0;
    v3 = Enumerator;
    if ( !Enumerator )
    {
      v3 = CEnumThread::_EnumFolder(this, v11, &v9);
      ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))v11->lpVtbl->Release)(
        v11->lpVtbl->Release,
        v11);
    }
    (*(void (__thiscall **)(_DWORD, HWND))(*(_DWORD *)pbc + 8))(*(_DWORD *)(*(_DWORD *)pbc + 8), pbc);
    FileExplorerTelemetry::DefView_Enumeration::Stop((FileExplorerTelemetry::DefView_Enumeration *)&v12, v9, v3);
    v21 = -1;
    v12 = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v12);
    if ( lpMem )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) && lpMem )
        wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
          (char *)lpMem,
          (int)lpMem);
      lpMem = 0;
    }
    wil::details::shared_buffer::reset(&v18);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
    if ( v15 == 1 )
    {
      v15 = 2;
      v4 = FileExplorerLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v4 + 1), &v16);
    }
    v15 = 3;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  }
  CEnumLock::SetState(*((_DWORD *)this + 17), 1);
  return 0;
}
