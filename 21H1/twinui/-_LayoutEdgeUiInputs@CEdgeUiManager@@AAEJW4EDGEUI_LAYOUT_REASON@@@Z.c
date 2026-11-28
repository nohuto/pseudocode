/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___::Invoke @ 0x100A1710 (CAsyncCallbackWithLambda__lambda_5189517b9e24855b07a2bc4bc36939e5___--Invoke.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UAGJUtagRECT@@@Z @ 0x100AC3C0 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UAGJUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UAGJIJ@Z @ 0x100BD430 (-OnShellHookMessage@CEdgeUiManager@@UAGJIJ@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z @ 0x100D4DB0 (-OnRudeWindowStateChange@CEdgeUiManager@@UAGJW4RudeWindowStateChangeFlags@@PAUHWND__@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UAGJKPBUtagRECT@@@Z @ 0x101246B0 (-WorkAreaChanged@CEdgeUiManager@@UAGJKPBUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UAGJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x10124980 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UAGJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UAGJH@Z @ 0x10232FB0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UAGJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UAGJPAUHWND__@@@Z @ 0x10233690 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UAGJPAUHWND__@@@Z.c)
 *     ?InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233720 (-InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233790 (-InputObserveStart@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_3c5e10aa3e334c56f096e2f34a700beb___1_IInspectable___unsigned_char_::Invoke @ 0x10233850 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IEve_ea_10233850.c)
 *     ?ModeChanged@CEdgeUiManager@@UAGJW4IMM_SYSTEM_MODE@@@Z @ 0x102339C0 (-ModeChanged@CEdgeUiManager@@UAGJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10233E90 (-TabletModeChanged@CEdgeUiManager@@UAGJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ @ 0x100B99D0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UAGJXZ.c)
 *     ?IsBiDiLocale@@YGHK@Z @ 0x100B9C77 (-IsBiDiLocale@@YGHK@Z.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8 (-QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_IsEdgeSwipeAllowedBySubsystemHost@CEdgeUiManager@@AAE_NXZ @ 0x10134790 (-_IsEdgeSwipeAllowedBySubsystemHost@CEdgeUiManager@@AAE_NXZ.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AAE?AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z @ 0x10234714 (-_IndexFromEdgeInput@CEdgeUiManager@@AAE-AW4EDGEUI_INDEX@@PAUIEdgeUiInput@@@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z @ 0x10234A32 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z.c)
 */

int __thiscall CEdgeUiManager::_LayoutEdgeUiInputs(int this, int a2)
{
  int v3; // eax
  int result; // eax
  CEdgeUiManager *v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // esi
  LANGID ThreadUILanguage; // ax
  int **v10; // edi
  char v11; // al
  unsigned int i; // ecx
  int *v13; // edi
  int v14; // esi
  int v15; // eax
  bool v16; // zf
  int v17; // ecx
  int v18; // [esp+1Ch] [ebp-58h]
  int v19; // [esp+20h] [ebp-54h]
  char v20; // [esp+33h] [ebp-41h]
  bool v21; // [esp+33h] [ebp-41h]
  int v22; // [esp+34h] [ebp-40h] BYREF
  int v23; // [esp+38h] [ebp-3Ch] BYREF
  unsigned int v24; // [esp+3Ch] [ebp-38h]
  int v25; // [esp+40h] [ebp-34h]
  int v26; // [esp+44h] [ebp-30h]
  int v27; // [esp+48h] [ebp-2Ch]
  _BYTE v28[16]; // [esp+4Ch] [ebp-28h] BYREF
  _BYTE v29[20]; // [esp+5Ch] [ebp-18h] BYREF

  v3 = *(_DWORD *)(this + 312);
  if ( !v3 )
    return -2147023728;
  result = (*(int (__thiscall **)(_DWORD, int, int, _BYTE *))(*(_DWORD *)v3 + 28))(
             *(_DWORD *)(*(_DWORD *)v3 + 28),
             v3,
             7,
             v28);
  v26 = result;
  if ( result >= 0 )
  {
    if ( CEdgeUiManager::_IsEdgeSwipeAllowedBySubsystemHost(v5)
      && ((v22 = 1, (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &v22) < 0) || v22 == 1) )
    {
      v6 = 0;
      v20 = 1;
      if ( !*(_BYTE *)(this + 141)
        && !*(_BYTE *)(this + 142)
        && !*(_BYTE *)(this + 143)
        && !*(_BYTE *)(this + 145)
        && !*(_BYTE *)(this + 146) )
      {
        if ( (int)TabletModeHelpers::QueryTabletMode(&v23) >= 0 && v23 == 1 || *(_BYTE *)(this + 144) )
          v6 = 1;
        else
          v6 = 2;
      }
    }
    else
    {
      v20 = 0;
      v6 = 0;
    }
    if ( v6 != *(_DWORD *)(this + 136) )
    {
      v7 = *(_DWORD *)(this + 200);
      v8 = 0;
      for ( *(_DWORD *)(this + 136) = v6; v8 < v7; ++v8 )
        CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
          (CEdgeUiManager *)this,
          *(void **)(*(_DWORD *)(this + 196) + 4 * v8));
    }
    v21 = !*(_BYTE *)(this + 140)
       && !*(_BYTE *)(this + 141)
       && !*(_BYTE *)(this + 145)
       && v20
       && !*(_BYTE *)(this + 146);
    ThreadUILanguage = GetThreadUILanguage();
    LOBYTE(v27) = IsBiDiLocale((void *)ThreadUILanguage) != 0;
    if ( !a2 || a2 == 8 )
    {
      v19 = *(_DWORD *)(this + 308);
      v10 = (int **)(this + 216);
      v18 = *(_DWORD *)(this + 216);
      v22 = this + 216;
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v18 + 44))(*(_DWORD *)(*(_DWORD *)v18 + 44), v18, v19);
    }
    else
    {
      v10 = (int **)(this + 216);
      v22 = this + 216;
    }
    v23 = 9;
    do
    {
      (*(void (__thiscall **)(_DWORD, int *, _BYTE *, int, int))(**v10 + 20))(
        *(_DWORD *)(**v10 + 20),
        *v10,
        v28,
        a2,
        v27);
      v11 = v21;
      for ( i = 0; ; i = v24 + 1 )
      {
        v24 = i;
        LOBYTE(v25) = v11;
        if ( !v11 || i >= *(_DWORD *)(this + 296) )
          break;
        v13 = *v10;
        v14 = *v13;
        v15 = CEdgeUiManager::_IndexFromEdgeInput(this, *(_DWORD *)(*(_DWORD *)(this + 292) + 4 * i));
        v11 = (*(int (__thiscall **)(_DWORD, int *, int))(v14 + 48))(*(_DWORD *)(v14 + 48), v13, v15);
        v10 = (int **)v22;
      }
      (*(void (__thiscall **)(_DWORD, int *, int))(**v10 + 24))(*(_DWORD *)(**v10 + 24), *v10, v25);
      ++v10;
      v16 = v23-- == 1;
      v22 = (int)v10;
    }
    while ( !v16 );
    CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(this + 68));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        EdgeUi_Inputs_Layout_Complete,
        v17,
        1,
        v29);
    return v26;
  }
  return result;
}
