/*
 * XREFs of ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400627B8
 * Callers:
 *     ?WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140062E00 (-WLGeneric_Request_Change_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140062EC0 (-WLGeneric_Request_LogonChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140062F80 (-WLGeneric_Request_UnlockChange_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140004800 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000DBA0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400167B0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140016EA0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiReleaseContext @ 0x14001C7D0 (WluiReleaseContext.c)
 *     WluiRequestCredentials @ 0x14001CDB4 (WluiRequestCredentials.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C094 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003C0A4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x140063034 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x140097AE4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall Request_Change_Credz(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v3; // rdi
  BOOL v4; // esi
  BOOL v5; // ebx
  BOOL IsBoundToConsole; // eax
  unsigned int v7; // ecx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v15; // [rsp+40h] [rbp-98h] BYREF
  __int64 v16; // [rsp+48h] [rbp-90h] BYREF
  __int128 v17; // [rsp+50h] [rbp-88h] BYREF
  void *v18; // [rsp+60h] [rbp-78h]
  __int128 v19; // [rsp+70h] [rbp-68h] BYREF
  __int64 v20; // [rsp+80h] [rbp-58h]
  __int64 v21; // [rsp+A0h] [rbp-38h]
  unsigned int v22; // [rsp+E0h] [rbp+8h] BYREF
  BOOL v23; // [rsp+F0h] [rbp+18h] BYREF
  int v24; // [rsp+F8h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v4 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  v17 = 0LL;
  v18 = 0LL;
  v5 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3) != 0;
  v23 = v5;
  v21 = 0LL;
  if ( a2 || (IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v3 + 16)), v7 = 30000, IsBoundToConsole) )
    v7 = 120000;
  v19 = 0LL;
  v20 = v21;
  ToSetTimeout(v7, (__int64)&v19);
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  if ( v15 )
    wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  v15 = 0LL;
  if ( v16 )
    wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
  v16 = 0LL;
  v9 = WluiRequestCredentials(2, v5, v8, 0LL, (__int64)&v17, 0LL, &v16, &v15);
  v22 = v9;
  RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)v3);
  v24 = 2;
  WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
    &v24,
    &v23,
    (int *)&v22);
  if ( v16 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v11, v10);
  if ( v15 )
    MicrosoftTelemetryAssertTriggeredNoArgs(v11, v10);
  ToResetTimeout();
  if ( !v9 && DWORD2(v17) )
  {
    v9 = CGlobalStore::SetCredentials(*(HANDLE **)v3, (const void **)&v17);
    v22 = v9;
    memset(v18, 0, DWORD2(v17));
    MemoryFree(v18);
  }
  if ( v9 )
  {
    if ( v9 == 995 )
      goto LABEL_27;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids, v9);
    }
    v12 = WlStateMachineSetSignal(0x26u, 0LL);
    v4 = a2 != 0;
  }
  else
  {
    v13 = 37;
    if ( !DWORD2(v17) )
      v13 = 46;
    v12 = WlStateMachineSetSignal(v13, 0LL);
  }
  v9 = v12;
LABEL_27:
  if ( v4 )
    WluiReleaseContext();
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v16);
  return v9;
}
