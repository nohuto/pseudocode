/*
 * XREFs of _RunFileDlg@24 @ 0x69AA5450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     _SHTestTokenMembership@8 @ 0x69968FA0 (_SHTestTokenMembership@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?Instance@RunDialogLogging@@KGPAV1@XZ @ 0x6999022B (-Instance@RunDialogLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     _IsLUAEnabled@0 @ 0x69A659FD (_IsLUAEnabled@0.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69AA2589 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?CRunDlg_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69AA29E4 (-CRunDlg_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69AA2D15 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z @ 0x69AA460F (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QAEXPBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69AA478C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$shared_object@V?$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69AA52B8 (-reset@-$shared_object@V-$ActivityData@VRunDialogLogging@@U_TlgReflectorTag_Param0Is_ea_69AA52B8.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __stdcall RunFileDlg(
        void **a1,
        HRESULT (__cdecl *a2)(IUnknown *__hidden this, const IID *riid, void **ppvObject),
        ULONG (__cdecl *a3)(IUnknown *__hidden this),
        ULONG (__cdecl *a4)(IUnknown *__hidden this),
        HRESULT (__cdecl *a5)(IUnknown *__hidden this, const IID *riid, void **ppvObject),
        ULONG (__cdecl *a6)(IUnknown *__hidden this))
{
  const struct _GUID *v6; // eax
  IUnknown_vtbl *v7; // edi
  char *v8; // esi
  int v9; // ecx
  int v10; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // ecx
  unsigned int v12; // ecx
  bool v13; // zf
  int v14; // esi
  unsigned int v15; // ecx
  int v16; // eax
  int LastError; // eax
  bool v18; // sf
  struct RunDialogLogging *v19; // eax
  int v21; // [esp+0h] [ebp-E4h]
  int v22; // [esp+4h] [ebp-E0h]
  void (__stdcall *v23)(LPVOID); // [esp+8h] [ebp-DCh] BYREF
  struct IUnknown v24; // [esp+Ch] [ebp-D8h] BYREF
  IUnknown_vtbl *v25; // [esp+10h] [ebp-D4h] BYREF
  void **v26; // [esp+14h] [ebp-D0h] BYREF
  _BYTE v27[12]; // [esp+18h] [ebp-CCh] BYREF
  int v28; // [esp+24h] [ebp-C0h]
  int v29; // [esp+30h] [ebp-B4h]
  GUID v30; // [esp+38h] [ebp-ACh] BYREF
  _BYTE v31[104]; // [esp+58h] [ebp-8Ch] BYREF
  volatile signed __int32 *v32; // [esp+C0h] [ebp-24h] BYREF
  char *v33; // [esp+CCh] [ebp-18h] BYREF
  _BYTE v34[16]; // [esp+D0h] [ebp-14h] BYREF

  v6 = (const struct _GUID *)SHCoInitialize();
  if ( CRunDlg_CreateInstance(&v24, v6, a1) < 0 )
    goto LABEL_25;
  v7 = v24.__vftable;
  v8 = *TelemetryCorrelationVector::Increment((char **)&v24, (TraceLoggingCorrelationVector *)&v24.__vftable[4].Release);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v26,
    (int)"RunDialog",
    v9);
  v26 = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)&v26,
    v8);
  if ( v24.__vftable )
  {
    v25 = v24.__vftable;
    v23 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v25);
  }
  v7[1].QueryInterface = a2;
  v7[1].AddRef = a3;
  v7[1].Release = a4;
  v7[2].QueryInterface = a5;
  v7[2].AddRef = a6;
  v7[4].QueryInterface = (HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **))SHTestTokenMembership(0, 0x220u);
  v10 = SHRestrictionLookup(
          1073741860,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber);
  AddRef = v7[2].AddRef;
  if ( v10 )
    v12 = (unsigned int)AddRef & 0xFFFFFFDF;
  else
    v12 = (unsigned int)AddRef | 0x20;
  v13 = v7[4].QueryInterface == 0;
  v14 = 1003;
  v7[2].AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))v12;
  if ( v13 )
    goto LABEL_12;
  if ( !IsLUAEnabled() || ((unsigned __int8)a6 & 0x40) == 0 )
  {
    v12 = (unsigned int)v7[2].AddRef;
    v14 = 1005;
LABEL_12:
    v15 = v12 & 0xFFFFFFBF;
    v7[2].AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))v15;
    goto LABEL_13;
  }
  v14 = 1011;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v15,
      (const EVENT_DESCRIPTOR *)Explorer_StartMenu_RunDialog_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v34);
  v16 = SHFusionDialogBoxParam(g_hinst, v14, v22, RunDlgProc, v7);
  if ( v16 >= 0 )
  {
    LastError = v16 == 0;
  }
  else
  {
    LastError = GetLastError();
    v18 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v18 = LastError < 0;
    }
    if ( !v18 )
      LastError = -2147467259;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (int)&v26,
    LastError);
  (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))v7->QueryInterface + 2))(*((_DWORD *)v7->QueryInterface + 2), v7);
  v26 = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v26);
  wil::details::shared_object<wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<RunDialogLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
  wil::details::shared_buffer::reset(&v32);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v31);
  if ( v29 == 1 )
  {
    v29 = 2;
    v19 = RunDialogLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v19 + 1), &v30);
  }
  v29 = 3;
  if ( v28 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v27);
LABEL_25:
  if ( !v21 )
    CoUninitialize();
  return 0;
}
