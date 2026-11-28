/*
 * XREFs of ?InvokeCommand@COpenWithMenu@@EAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BA4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ICI2ICIX@12 @ 0x69904A70 (_ICI2ICIX@12.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?Instance@OpenWithLogging@@KGPAV1@XZ @ 0x6990A4A8 (-Instance@OpenWithLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A26483 (--0-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A26637 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A2720F (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A277D5 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     _ICIX2SEI@8 @ 0x69AA1CA6 (_ICIX2SEI@8.c)
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QAEXXZ @ 0x69BA5142 (-StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QAEXXZ.c)
 *     _OpenStoreQueryByExtension@12 @ 0x69BA594E (_OpenStoreQueryByExtension@12.c)
 */

int __stdcall COpenWithMenu::InvokeCommand(COpenWithMenu *this, struct _CMINVOKECOMMANDINFO *Src)
{
  int v2; // esi
  int v3; // ecx
  LPCSTR lpVerb; // edx
  int v5; // eax
  int v6; // ecx
  _DWORD *v7; // ecx
  int v8; // edi
  IUnknown *v9; // edi
  signed int LastError; // eax
  struct OpenWithLogging *v11; // eax
  size_t v13; // [esp-4h] [ebp-164h]
  size_t v14; // [esp-4h] [ebp-164h]
  HLOCAL hMem; // [esp+10h] [ebp-150h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-14Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+50h] [ebp-110h] BYREF
  POINT v18[8]; // [esp+54h] [ebp-10Ch] BYREF
  void **v19; // [esp+94h] [ebp-CCh] BYREF
  _BYTE v20[12]; // [esp+98h] [ebp-C8h] BYREF
  int v21; // [esp+A4h] [ebp-BCh]
  int v22; // [esp+B0h] [ebp-B0h]
  GUID v23; // [esp+B8h] [ebp-A8h] BYREF
  _BYTE v24[104]; // [esp+D8h] [ebp-88h] BYREF
  volatile signed __int32 *v25; // [esp+140h] [ebp-20h] BYREF
  char *v26[5]; // [esp+14Ch] [ebp-14h] BYREF

  v2 = -2147024882;
  LODWORD(v13) = 60;
  v18[0].x = 64;
  memset(&v18[0].y, 0, v13);
  if ( (((int)Src->lpVerb & 0xFFFF0000) == 0 || !StrCmpICA(Src->lpVerb, "openas"))
    && ICI2ICIX((int *)Src, (LPCCH *)v18, (int *)&hMem) >= 0 )
  {
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v19,
      (int)"OpenWithMenuInvokeCommand",
      v3);
    v19 = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    OpenWithTelemetry::OpenWithMenuInvokeCommand::StartActivity((OpenWithTelemetry::OpenWithMenuInvokeCommand *)&v19);
    v26[4] = 0;
    lpVerb = Src->lpVerb;
    v5 = 1;
    if ( lpVerb && ((unsigned int)lpVerb & 0xFFFF0000) == 0 && (_WORD)lpVerb == 1 )
    {
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = (unsigned int)lpVerb >> 16;
    }
    if ( lpVerb && !v6 && v5 != 1 )
    {
      v7 = (_DWORD *)*((_DWORD *)this + 10);
      v8 = (unsigned __int16)lpVerb - 2;
      v6 = v7 ? *v7 : 0;
      if ( v8 < v6 )
      {
        _Fire_CommandHandlerInvokeTelemetry(16480, 0, v6, 2, *((_DWORD *)this + 11), *((IUnknown **)this + 3), 1);
        LODWORD(v14) = v8;
        v9 = *(IUnknown **)g_pfn_DPA_GetPtr(*((HDPA *)this + 10), v14);
        IUnknown_SetSite(v9, this != 0 ? (IUnknown *)this + 4 : 0);
        v2 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD))v9->__vftable[2].Release)(
               v9->__vftable[2].Release,
               v9,
               *((_DWORD *)this + 12));
        IUnknown_SetSite(v9, 0);
        v5 = 2;
      }
    }
    if ( v5 )
    {
      if ( v5 == 1 )
        v2 = OpenStoreQueryByExtension(*((_DWORD *)this + 3), *((_DWORD *)this + 11), *((_DWORD *)this + 13));
    }
    else
    {
      _Fire_CommandHandlerInvokeTelemetry(12387, 0, v6, 2, *((_DWORD *)this + 11), *((IUnknown **)this + 3), 1);
      LODWORD(v14) = 56;
      pExecInfo.cbSize = 60;
      memset(&pExecInfo.fMask, 0, v14);
      v2 = ICIX2SEI(v18, &pExecInfo);
      if ( v2 >= 0 )
      {
        v2 = SHGetIDListFromObject(*((IUnknown **)this + 11), &ppidl);
        if ( v2 >= 0 )
        {
          pExecInfo.lpIDList = ppidl;
          pExecInfo.lpVerb = L"OpenWithSetDefaultOn";
          pExecInfo.lpClass = L"Unknown";
          pExecInfo.fMask = pExecInfo.fMask & 0xF77EFFFA | 0x8800005;
          pExecInfo.hInstApp = (HINSTANCE)((char *)this + 16);
          if ( ShellExecuteExW(&pExecInfo) )
          {
            v2 = 0;
          }
          else
          {
            LastError = GetLastError();
            v2 = LastError;
            if ( LastError > 0 )
              v2 = (unsigned __int16)LastError | 0x80070000;
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
    LocalFree(hMem);
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((int)&v19, v2);
    v19 = &OpenWithTelemetry::OpenWithMenuInvokeCommand::`vftable';
    wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v19);
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v26);
    wil::details::shared_buffer::reset(&v25);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
    if ( v22 == 1 )
    {
      v22 = 2;
      v11 = OpenWithLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v11 + 1), &v23);
    }
    v22 = 3;
    if ( v21 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v20);
  }
  return v2;
}
