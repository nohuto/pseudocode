/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x18004A0C0
 * Callers:
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000FC90 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x18000FD80 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke @ 0x180018F00 (CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___--Invoke.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180023D00 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180046C90 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x180075C30 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x18009F1E0 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18009FC40 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800B0D70 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_f204f8433f2db0feb9586e62480fce04___1_IInspectable___unsigned_char_::Invoke @ 0x1800B6310 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_1800B6310.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x1801F3990 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1801F4120 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x1801F4340 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1801F4650 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800474C0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x1800BB30C (IsQueryWin32SubsystemHostPresent.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x1801F5284 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r14d
  __int64 result; // rax
  int v6; // eax
  char v7; // bl
  NTSTATUS v8; // eax
  signed int v9; // eax
  bool v10; // sf
  bool v11; // di
  LANGID ThreadUILanguage; // ax
  bool v13; // bp
  _QWORD *v14; // r12
  _QWORD *v15; // rbx
  __int64 v16; // r13
  unsigned __int64 v17; // rbp
  unsigned __int8 v18; // r8
  __int64 v19; // r8
  unsigned __int64 v20; // r15
  __int64 (__fastcall ****v21)(_QWORD, GUID *, ULONG *); // r14
  __int64 v22; // rax
  __int64 (__fastcall ***v23)(_QWORD, GUID *, ULONG *); // rdi
  __int64 (__fastcall ***v24)(_QWORD, GUID *, ULONG *); // rcx
  int (__fastcall **v25)(_QWORD, GUID *, __int64 *); // rax
  int v26; // r12d
  __int64 v27; // rdx
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rbp
  bool v30; // [rsp+30h] [rbp-88h]
  bool v31; // [rsp+31h] [rbp-87h]
  unsigned int CallbackContext; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-80h]
  ULONG ChangeStamp[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+48h] [rbp-70h]
  __int64 v36; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v37[16]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v38; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v35 = a2;
  v3 = *(_QWORD *)(a1 + 528);
  v4 = a2;
  if ( !v3 )
    return 2147943568LL;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v3 + 56LL))(v3, 7LL, v37);
  v33 = result;
  if ( (int)result >= 0 )
  {
    if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
      || (CallbackContext = 1, (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &CallbackContext) >= 0)
      && CallbackContext != 1 )
    {
      v7 = 0;
      v6 = 0;
      goto LABEL_17;
    }
    v6 = 0;
    v7 = 1;
    if ( *(_BYTE *)(a1 + 237)
      || *(_BYTE *)(a1 + 238)
      || *(_BYTE *)(a1 + 239)
      || *(_BYTE *)(a1 + 241)
      || *(_BYTE *)(a1 + 242) )
    {
LABEL_17:
      if ( v6 != *(_DWORD *)(a1 + 232) )
      {
        v28 = *(_QWORD *)(a1 + 304);
        v29 = 0LL;
        for ( *(_DWORD *)(a1 + 232) = v6; v29 < v28; ++v29 )
          CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
            (CEdgeUiManager *)a1,
            *(void **)(*(_QWORD *)(a1 + 296) + 8 * v29));
      }
      v11 = !*(_BYTE *)(a1 + 236) && !*(_BYTE *)(a1 + 237) && !*(_BYTE *)(a1 + 241) && v7 && !*(_BYTE *)(a1 + 242);
      v30 = v11;
      ThreadUILanguage = GetThreadUILanguage();
      v13 = GetLocaleInfoW(ThreadUILanguage, 0x20000070u, (LPWSTR)&CallbackContext, 2) > 0 && CallbackContext == 1;
      v31 = v13;
      v14 = (_QWORD *)(a1 + 336);
      if ( (v4 & 0xFFFFFFF7) == 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v14 + 88LL))(*v14, *(_QWORD *)(a1 + 520));
      v15 = (_QWORD *)(a1 + 336);
      v16 = 9LL;
      do
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD, bool))(*(_QWORD *)*v15 + 40LL))(*v15, v37, v4, v13);
        v17 = 0LL;
        v18 = v11;
        if ( v11 )
        {
          do
          {
            if ( v17 >= *(_QWORD *)(a1 + 496) )
              break;
            v20 = 0LL;
            v38 = *v15;
            v21 = (__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))v14;
            v22 = *(_QWORD *)(a1 + 488);
            CallbackContext = -1;
            v23 = *(__int64 (__fastcall ****)(_QWORD, GUID *, ULONG *))(v22 + 8 * v17);
            while ( 1 )
            {
              v24 = *v21;
              if ( *v21 && v23 )
              {
                if ( v24 == v23 )
                  break;
                v25 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v24;
                v36 = 0LL;
                *(_QWORD *)ChangeStamp = 0LL;
                if ( (*v25)(v24, &GUID_00000000_0000_0000_c000_000000000046, &v36) >= 0 )
                {
                  v26 = (**v23)(v23, &GUID_00000000_0000_0000_c000_000000000046, ChangeStamp);
                  if ( v26 >= 0 )
                    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)ChangeStamp + 16LL))(*(_QWORD *)ChangeStamp);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                  if ( v26 >= 0 && v36 == *(_QWORD *)ChangeStamp )
                    break;
                }
              }
              ++v20;
              ++v21;
              if ( v20 >= 9 )
              {
                v27 = CallbackContext;
                goto LABEL_50;
              }
            }
            v27 = (unsigned int)v20;
LABEL_50:
            ++v17;
            v14 = (_QWORD *)(a1 + 336);
            v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 96LL))(v38, v27);
          }
          while ( v18 );
          v11 = v30;
          v4 = v35;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v15 + 48LL))(*v15, v18);
        v13 = v31;
        ++v15;
        --v16;
      }
      while ( v16 );
      CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 136));
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &EdgeUi_Inputs_Layout_Complete,
          v19,
          1LL);
      return v33;
    }
    CallbackContext = 0;
    v8 = RtlQueryWnfStateData(
           ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           TabletModeHelpers::QueryTabletModeCallback,
           &CallbackContext,
           0LL);
    v9 = RtlNtStatusToDosError(v8);
    v10 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v10 = v9 < 0;
    }
    if ( v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
        (const char *)(unsigned int)v9);
    }
    else if ( CallbackContext == 1 )
    {
      goto LABEL_59;
    }
    if ( !*(_BYTE *)(a1 + 240) )
    {
      v6 = 2;
      goto LABEL_17;
    }
LABEL_59:
    v6 = 1;
    goto LABEL_17;
  }
  return result;
}
