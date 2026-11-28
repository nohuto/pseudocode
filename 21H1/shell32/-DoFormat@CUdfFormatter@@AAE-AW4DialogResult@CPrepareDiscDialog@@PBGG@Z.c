/*
 * XREFs of ?DoFormat@CUdfFormatter@@AAE?AW4DialogResult@CPrepareDiscDialog@@PBGG@Z @ 0x69BFE012
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@Shell32Logging@@KGPAV1@XZ @ 0x69983264 (-Instance@Shell32Logging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A28917 (-CDBurn_GetPlainCDIDList@@YGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A67E08 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A68718 (-Destroy@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?OnFormatCompleted@CFormatEngine@@QAEXPBG@Z @ 0x69A6A341 (-OnFormatCompleted@CFormatEngine@@QAEXPBG@Z.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A6AB25 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A6C6A9 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsPr_ea_69A6C6A9.c)
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QAEXXZ @ 0x69BFE853 (-StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QAEXXZ.c)
 */

int __thiscall CUdfFormatter::DoFormat(unsigned __int16 *this, unsigned __int16 *a2, __int16 a3)
{
  int v4; // edi
  int v5; // ecx
  int Instance; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, void *, _DWORD); // ecx
  void *v8; // ecx
  int v9; // esi
  int v10; // edx
  int v11; // eax
  int v12; // esi
  struct Shell32Logging *v13; // eax
  SIZE_T v15; // [esp-14h] [ebp-124h]
  unsigned int v16; // [esp+0h] [ebp-110h]
  DWORD *v17; // [esp+0h] [ebp-110h]
  const unsigned __int16 *v18; // [esp+4h] [ebp-10Ch]
  int v19; // [esp+14h] [ebp-FCh]
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-F8h] BYREF
  void *ppv; // [esp+1Ch] [ebp-F4h] BYREF
  void **v22; // [esp+20h] [ebp-F0h] BYREF
  _BYTE v23[12]; // [esp+24h] [ebp-ECh] BYREF
  int v24; // [esp+30h] [ebp-E0h]
  int v25; // [esp+3Ch] [ebp-D4h]
  GUID v26; // [esp+44h] [ebp-CCh] BYREF
  _BYTE v27[104]; // [esp+64h] [ebp-ACh] BYREF
  volatile signed __int32 *v28; // [esp+CCh] [ebp-44h] BYREF
  char *v29; // [esp+D8h] [ebp-38h] BYREF
  MSG Msg; // [esp+E4h] [ebp-2Ch] BYREF
  int v31; // [esp+10Ch] [ebp-4h]

  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v22,
    (int)"FormatDiscUdf",
    (int)this);
  v22 = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  Shell32LoggingTelemetry::FormatDiscUdf::StartActivity((Shell32LoggingTelemetry::FormatDiscUdf *)&v22);
  v4 = 0;
  v31 = 0;
  v5 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 1) = 0;
  Instance = StringCchCopyW(260, (char *)(v5 + 100), a2, v16, v18);
  if ( Instance >= 0 )
  {
    *(_WORD *)(*((_DWORD *)this + 2) + 620) = a3;
    Instance = CoCreateInstance(
                 &CLSID_ProgressDialog,
                 0,
                 1u,
                 &_GUID_0c9fb851_e5c9_43eb_a370_f0677b13874c,
                 (LPVOID *)this + 3);
    if ( Instance >= 0 )
    {
      Instance = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 3) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 3) + 12),
                   *((_DWORD *)this + 3),
                   0,
                   64);
      if ( Instance >= 0 )
      {
        Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 3) + 24))(
                     *(_DWORD *)(**((_DWORD **)this + 3) + 24),
                     *((_DWORD *)this + 3),
                     2);
        if ( Instance >= 0 )
        {
          Instance = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 3) + 20))(
                       *(_DWORD *)(**((_DWORD **)this + 3) + 20),
                       *((_DWORD *)this + 3),
                       12);
          if ( Instance >= 0 )
          {
            Instance = CDBurn_GetPlainCDIDList(*(_DWORD *)this, &pidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
              if ( Instance >= 0 )
              {
                v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, void *, _DWORD))(**((_DWORD **)this + 3) + 32);
                v19 = v7(v7, *((_DWORD *)this + 3), 0, ppv, 0);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                Instance = v19;
              }
              CoTaskMemFree((LPVOID)pidl);
              if ( Instance >= 0 )
              {
                Instance = IUnknown_GetWindow(*((IUnknown **)this + 3), (HWND *)&ppv);
                if ( Instance >= 0 )
                {
                  v8 = ppv;
                  *(&CUdfFormatter::s_rghwndCurrentWindowForDrives + *(_DWORD *)this) = (HWND)ppv;
                  *(_DWORD *)(*((_DWORD *)this + 2) + 60) = v8;
                  if ( !GetWindowLongW((HWND)ppv, -21) )
                    SetWindowLongW((HWND)ppv, -21, *this | 0x7F1C0000);
                }
              }
            }
          }
        }
      }
    }
  }
  *((_DWORD *)this + 4) = GetCurrentThreadId();
  if ( Instance >= 0 )
  {
    v9 = *((_DWORD *)this + 2);
    HIDWORD(v15) = CUdfFormatter::s_FormatThreadProc;
    LODWORD(v15) = 0;
    *(_DWORD *)(v9 + 632) = CreateThread(0, v15, (LPTHREAD_START_ROUTINE)this, 0, 0, v17);
    if ( *(_DWORD *)(*((_DWORD *)this + 2) + 632) )
    {
      while ( GetMessageW(&Msg, 0, 0, 0) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      WaitForSingleObject(*(HANDLE *)(*((_DWORD *)this + 2) + 632), 0xFFFFFFFF);
      CFormatEngine::OnFormatCompleted(*((CFormatEngine **)this + 2), (const unsigned __int16 *)0xC3C6);
    }
  }
  v10 = *((_DWORD *)this + 3);
  if ( v10 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v10 + 16))(
      *(_DWORD *)(*(_DWORD *)v10 + 16),
      *((_DWORD *)this + 3));
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
    *(&CUdfFormatter::s_rghwndCurrentWindowForDrives + *(_DWORD *)this) = 0;
  }
  v11 = *((_DWORD *)this + 2);
  if ( *(_DWORD *)(v11 + 76) )
  {
    v12 = 2;
  }
  else if ( *(_DWORD *)(v11 + 68) )
  {
    v12 = 1;
    v4 = 1;
  }
  else
  {
    v12 = 0;
    v4 = -2147467259;
  }
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v22, v4);
  v22 = &Shell32LoggingTelemetry::FormatDiscUdf::`vftable';
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v22);
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v29);
  wil::details::shared_buffer::reset(&v28);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v27);
  if ( v25 == 1 )
  {
    v25 = 2;
    v13 = Shell32Logging::Instance();
    _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v13 + 1), &v26);
  }
  v25 = 3;
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return v12;
}
