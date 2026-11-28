/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B11780
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6990D3B3 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6990FA25 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___ @ 0x69995C44 (Windows--Internal--ComTaskPool--QueueTask__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___.c)
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_ @ 0x69995C99 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_.c)
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_ @ 0x69995CB0 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x69A2A0EE (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A3B5F3 (--_GRefAndObject@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflecto_ea_69A3B5F3.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A4626E (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAEXXZ @ 0x69B11E18 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QAEXXZ.c)
 */

HRESULT __thiscall CCommonPlaceFolder::Invoke(
        void *ecx0,
        CCommonPlaceFolder *this,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  HRESULT v4; // edi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // esi
  void *v6; // eax
  enum AgileReferenceOptions v7; // ecx
  void *v8; // eax
  int v9; // ecx
  struct FileExplorerLogging *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-ECh]
  const char *v13; // [esp+4h] [ebp-E8h]
  int v14; // [esp+8h] [ebp-E4h]
  _BYTE v15[4]; // [esp+10h] [ebp-DCh] BYREF
  void *v16; // [esp+14h] [ebp-D8h] BYREF
  void **v17; // [esp+18h] [ebp-D4h] BYREF
  _BYTE v18[12]; // [esp+1Ch] [ebp-D0h] BYREF
  int v19; // [esp+28h] [ebp-C4h]
  int v20; // [esp+34h] [ebp-B8h]
  GUID v21; // [esp+3Ch] [ebp-B0h] BYREF
  _BYTE v22[104]; // [esp+5Ch] [ebp-90h] BYREF
  volatile signed __int32 *v23; // [esp+C4h] [ebp-28h] BYREF
  void *lpMem; // [esp+D0h] [ebp-1Ch]
  unsigned int v25; // [esp+D4h] [ebp-18h] BYREF
  struct IUnknown *v26[4]; // [esp+D8h] [ebp-14h] BYREF
  int v27; // [esp+E8h] [ebp-4h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v17,
    (int)"Shell_Favorites_RibbonActivity",
    (int)ecx0);
  v17 = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)&v17);
  v27 = 0;
  if ( !a3 )
  {
    v4 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
      (void *)v4,
      v12,
      v13,
      v14);
    goto LABEL_16;
  }
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))a3->lpVtbl->GetCount)(
         a3->lpVtbl->GetCount,
         a3,
         &v25);
  if ( v4 < 0 )
    goto LABEL_4;
  if ( v25 == 1 )
  {
    v26[0] = 0;
    LOBYTE(v27) = 1;
    GetItemAt = a3->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
    v6 = (void *)((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, struct IUnknown **))GetItemAt)(
                   GetItemAt,
                   a3,
                   0,
                   v26);
    v4 = (HRESULT)v6;
    if ( (int)v6 >= 0 )
    {
      v16 = 0;
      v4 = AgileGitPtr::Initialize((AgileGitPtr *)&v16, v7, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v26[0]);
      if ( v4 >= 0
        && (v8 = lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_(v15, (int)&v16),
            v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bb90d810bbe8ae1b694f714a1c89b0cf___(v9, (int)v8),
            lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::__lambda_bb90d810bbe8ae1b694f714a1c89b0cf_((CKnownFoldersFilter *)v15),
            v4 >= 0) )
      {
        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (int)&v17,
          0);
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
          (void *)v4,
          v12,
          v13,
          v14);
      }
      if ( v16 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp", v6, v12, v13, v14);
    }
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v26);
  }
  else
  {
    v4 = 0;
  }
LABEL_16:
  v17 = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v17);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        (char *)lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v10 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v10 + 1), &v21);
  }
  v20 = 3;
  if ( v19 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  return v4;
}
