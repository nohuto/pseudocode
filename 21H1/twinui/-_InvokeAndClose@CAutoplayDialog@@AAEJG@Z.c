/*
 * XREFs of ?_InvokeAndClose@CAutoplayDialog@@AAEJG@Z @ 0x101D1DD5
 * Callers:
 *     ?OnOK@CAutoplayDialog@@MAEJG@Z @ 0x101D0500 (-OnOK@CAutoplayDialog@@MAEJG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x100AC2CA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x100AC30F (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x100CDEA5 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetSelectedHandler@CAutoPlayHandlerChooser@@MAEJPAPAUIAutoplayHandler@@@Z @ 0x101CB3E0 (-GetSelectedHandler@CAutoPlayHandlerChooser@@MAEJPAPAUIAutoplayHandler@@@Z.c)
 *     ?OnCancel@CAutoPlayHandlerChooser@@MAEJG@Z @ 0x101CB6D0 (-OnCancel@CAutoPlayHandlerChooser@@MAEJG@Z.c)
 *     ??$?0AAPAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AAE@U?$integral_constant@D$0A@@wistd@@AAPAG@Z @ 0x101CDCA5 (--$-0AAPAG@InvokeAutoplayHandler@AutoplayUITelemetry@@AAE@U-$integral_constant@D$0A@@wistd@@AAPA.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x101CE9FB (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ?Destroy@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x101CEE6D (-Destroy@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Provider@AutoplayUILogging@@SGQBU_tlgProvider_t@@XZ @ 0x101D05EA (-Provider@AutoplayUILogging@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBGJ_N1@Z @ 0x101D0964 (-Stop@InvokeAutoplayHandler@AutoplayUITelemetry@@QAEXPBGJ_N1@Z.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ @ 0x101D2F58 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AAEXXZ.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D395B (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z @ 0x101D3C71 (-_UpdateConsent@CAutoplayDialog@@AAEJPAUIAutoplayHandler@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x101D4069 (-reset@-$shared_object@V-$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0I_ea_101D4069.c)
 */

BOOL __thiscall CAutoplayDialog::_InvokeAndClose(CAutoplayDialog *this, unsigned __int16 a2)
{
  const unsigned __int16 **v3; // esi
  HRESULT SelectedHandler; // ebx
  int *v5; // ecx
  int v6; // esi
  LPVOID v7; // eax
  int v8; // eax
  _WORD *v9; // eax
  void (__thiscall *v10)(_DWORD, _DWORD, _DWORD, const unsigned __int16 *); // ecx
  LPVOID v11; // eax
  void (__thiscall *v12)(_DWORD, _DWORD, _DWORD, const unsigned __int16 *); // ecx
  bool v13; // cl
  BOOL v14; // eax
  BOOL v15; // esi
  const struct _tlgProvider_t *v16; // eax
  int v18; // [esp-8h] [ebp-FCh]
  int v19; // [esp+14h] [ebp-E0h] BYREF
  wchar_t *v20; // [esp+18h] [ebp-DCh]
  int v21; // [esp+1Ch] [ebp-D8h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-D4h] BYREF
  void **v23; // [esp+24h] [ebp-D0h] BYREF
  char v24[12]; // [esp+28h] [ebp-CCh] BYREF
  int v25; // [esp+34h] [ebp-C0h]
  int v26; // [esp+40h] [ebp-B4h]
  GUID v27; // [esp+48h] [ebp-ACh] BYREF
  char v28[104]; // [esp+68h] [ebp-8Ch] BYREF
  volatile signed __int32 *v29; // [esp+D0h] [ebp-24h] BYREF
  char v30[20]; // [esp+DCh] [ebp-18h] BYREF
  int v31; // [esp+F0h] [ebp-4h]

  *((_DWORD *)this + 69) = 1;
  v3 = (const unsigned __int16 **)((char *)this + 240);
  ppv = 0;
  SelectedHandler = 0;
  if ( !*((_DWORD *)this + 60) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    SelectedHandler = CAutoPlayHandlerChooser::GetSelectedHandler(this, (struct IAutoplayHandler **)&ppv);
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 **))(*(_DWORD *)ppv + 16))(
                          *(_DWORD *)(*(_DWORD *)ppv + 16),
                          ppv,
                          v3);
      v3 = (const unsigned __int16 **)((char *)this + 240);
    }
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::InvokeAutoplayHandler(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&v23,
    v21,
    v3);
  if ( SelectedHandler < 0 )
    goto LABEL_52;
  if ( *((_DWORD *)this + 75) )
  {
    SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 64))(
                        *(_DWORD *)(*(_DWORD *)ppv + 64),
                        ppv,
                        *((_DWORD *)this + 2));
    if ( SelectedHandler >= 0 )
    {
      SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 68))(
                          *(_DWORD *)(*(_DWORD *)ppv + 68),
                          ppv,
                          *((_DWORD *)this + 75));
      if ( SelectedHandler >= 0 )
      {
        SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, char *))(*(_DWORD *)ppv + 72))(
                            *(_DWORD *)(*(_DWORD *)ppv + 72),
                            ppv,
                            (char *)this + 96);
        if ( SelectedHandler >= 0 )
        {
LABEL_50:
          v8 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 92))(
                 *(_DWORD *)(*(_DWORD *)ppv + 92),
                 ppv,
                 *((_DWORD *)this + 43));
          goto LABEL_51;
        }
      }
    }
    goto LABEL_52;
  }
  if ( *((_DWORD *)this + 59) )
  {
    v5 = (int *)*((_DWORD *)this + 71);
    if ( v5 )
    {
      v6 = *v5;
      v18 = *((_DWORD *)this + 60);
      v20 = *((_DWORD *)this + 66) != 0 ? L"ProximityAlternate" : 0;
      (*(void (__thiscall **)(_DWORD, int *, _DWORD, int, wchar_t *))(v6 + 52))(*(_DWORD *)(v6 + 52), v5, 0, v18, v20);
      if ( *((_DWORD *)this + 52) )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, wchar_t *))(**((_DWORD **)this + 71) + 52))(
          *(_DWORD *)(**((_DWORD **)this + 71) + 52),
          *((_DWORD *)this + 71),
          1,
          *((_DWORD *)this + 60),
          v20);
      }
      else if ( !*((_DWORD *)this + 58) && (*((_BYTE *)this + 228) & 1) == 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *, wchar_t *))(**((_DWORD **)this + 71) + 52))(
          *(_DWORD *)(**((_DWORD **)this + 71) + 52),
          *((_DWORD *)this + 71),
          1,
          L"MSPromptEachTime",
          v20);
      }
      v3 = (const unsigned __int16 **)((char *)this + 240);
    }
    if ( !StrCmpW((PCWSTR)*v3, L"MSTakeNoAction") )
      goto LABEL_52;
    v7 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0,
                          3u,
                          &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          &ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, const unsigned __int16 *))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          *v3);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      v7 = ppv;
    }
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 96))(
           *(_DWORD *)(*(_DWORD *)v7 + 96),
           v7,
           *((_DWORD *)this + 59),
           *((_DWORD *)this + 61),
           *((_DWORD *)this + 58));
    goto LABEL_51;
  }
  v9 = (_WORD *)*((_DWORD *)this + 74);
  if ( v9 && *v9 )
  {
    v10 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, const unsigned __int16 *))(**((_DWORD **)this + 70) + 52);
    v10(v10, *((_DWORD *)this + 70), 0, *v3);
    if ( *((_DWORD *)this + 52) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 70) + 52))(
        *(_DWORD *)(**((_DWORD **)this + 70) + 52),
        *((_DWORD *)this + 70),
        1,
        *((_DWORD *)this + 60));
    }
    else if ( !*((_DWORD *)this + 58) && (*((_BYTE *)this + 228) & 1) == 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *))(**((_DWORD **)this + 70) + 52))(
        *(_DWORD *)(**((_DWORD **)this + 70) + 52),
        *((_DWORD *)this + 70),
        1,
        L"MSPromptEachTime");
    }
    if ( !StrCmpW(*((PCWSTR *)this + 60), L"MSTakeNoAction") )
      goto LABEL_52;
    v11 = ppv;
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0,
                          3u,
                          &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          &ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          *((_DWORD *)this + 60));
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      v11 = ppv;
    }
    v8 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v11 + 96))(
           *(_DWORD *)(*(_DWORD *)v11 + 96),
           v11,
           *((_DWORD *)this + 74),
           *((_DWORD *)this + 61),
           *((_DWORD *)this + 58));
LABEL_51:
    SelectedHandler = v8;
    goto LABEL_52;
  }
  v12 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, const unsigned __int16 *))(**((_DWORD **)this + 70) + 52);
  v12(v12, *((_DWORD *)this + 70), 0, *v3);
  if ( *((_DWORD *)this + 52) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 70) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 70) + 52),
      *((_DWORD *)this + 70),
      1,
      *((_DWORD *)this + 60));
  }
  else if ( !*((_DWORD *)this + 58) && (*((_BYTE *)this + 228) & 1) == 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD, int, const WCHAR *))(**((_DWORD **)this + 70) + 52))(
      *(_DWORD *)(**((_DWORD **)this + 70) + 52),
      *((_DWORD *)this + 70),
      1,
      L"MSPromptEachTime");
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 70) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 70) + 20),
    *((_DWORD *)this + 70));
  if ( StrCmpW(*((PCWSTR *)this + 60), L"MSTakeNoAction") )
  {
    if ( !ppv )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
      SelectedHandler = CoCreateInstance(
                          &CLSID_AutoplayHandler,
                          0,
                          3u,
                          &_GUID_d38d6ad9_8a0f_4d03_9a5b_cb3ca657a39f,
                          &ppv);
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 12))(
                          *(_DWORD *)(*(_DWORD *)ppv + 12),
                          ppv,
                          *((_DWORD *)this + 60));
      if ( SelectedHandler < 0 )
        goto LABEL_52;
      SelectedHandler = CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, (struct IAutoplayHandler *)ppv);
    }
    if ( SelectedHandler < 0 )
      goto LABEL_52;
    if ( !*((_DWORD *)this + 58) )
      CAutoplayDialog::_UpdateConsent(this, (struct IAutoplayHandler *)ppv);
    goto LABEL_50;
  }
LABEL_52:
  v13 = 0;
  v21 = 0;
  v19 = 0;
  if ( ppv )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, int *, int *, _DWORD))(*(_DWORD *)ppv + 108))(
      *(_DWORD *)(*(_DWORD *)ppv + 108),
      ppv,
      &v21,
      &v19,
      0);
    v13 = v19 != 0;
  }
  AutoplayUITelemetry::InvokeAutoplayHandler::Stop(
    (AutoplayUITelemetry::InvokeAutoplayHandler *)&v23,
    *((const unsigned __int16 **)this + 60),
    SelectedHandler,
    v21 != 0,
    v13);
  if ( *((_DWORD *)this + 58) )
    CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v14 = CAutoPlayHandlerChooser::OnCancel(this, a2);
  v23 = &AutoplayUITelemetry::InvokeAutoplayHandler::`vftable';
  v15 = v14;
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
  wil::details::shared_object<wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v30);
  v31 = 0;
  wil::details::shared_buffer::reset(&v29);
  v31 = -1;
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v28);
  if ( v26 == 1 )
  {
    v26 = 2;
    v16 = AutoplayUILogging::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v16, &v27);
  }
  v26 = 3;
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v15;
}
