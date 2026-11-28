/*
 * XREFs of ?InvokeCommand@CNewMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C77D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AAA6 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D423 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A46369 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A5244B (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_69A5244B.c)
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QAEXXZ @ 0x69C78F9F (-StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z @ 0x69C7A457 (-_CreateItem@CNewMenu@@AAEJPAUHWND__@@PBGPAUNEWFILEINFO@@PAUNEWOBJECTINFO@@@Z.c)
 *     ?_FreeNewFileInfo@CNewMenu@@AAEXPAUNEWFILEINFO@@@Z @ 0x69C7A933 (-_FreeNewFileInfo@CNewMenu@@AAEXPAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z @ 0x69C7AEEC (-_GetNewFileSpec@CNewMenu@@AAEXPBUNEWOBJECTINFO@@PBUNEWFILEINFO@@PAGI@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO@@@Z @ 0x69C7AFB9 (-_GetNewInfoOnInvoke@CNewMenu@@AAEPAUNEWOBJECTINFO@@PAU_CMINVOKECOMMANDINFO@@PAU2@PAUNEWFILEINFO.c)
 *     ?_ShowError@CNewMenu@@AAEXPAUHWND__@@PBGJW4NEWTYPE@@@Z @ 0x69C7C342 (-_ShowError@CNewMenu@@AAEXPAUHWND__@@PBGJW4NEWTYPE@@@Z.c)
 */

int __stdcall CNewMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v2; // esi
  CNewMenu *v3; // edi
  int v4; // ecx
  struct NEWOBJECTINFO *v5; // esi
  unsigned int v6; // ecx
  int Item; // eax
  CNewMenu *v8; // ecx
  int v9; // ecx
  struct FileExplorerLogging *v10; // eax
  size_t v12; // [esp-4h] [ebp-10D4h]
  const struct NEWOBJECTINFO *uMode; // [esp+14h] [ebp-10BCh]
  UINT uModea; // [esp+14h] [ebp-10BCh]
  IUnknown *v15[9]; // [esp+18h] [ebp-10B8h] BYREF
  _BYTE v16[3520]; // [esp+3Ch] [ebp-1094h] BYREF
  void **v17; // [esp+DFCh] [ebp-2D4h] BYREF
  _BYTE v18[12]; // [esp+E00h] [ebp-2D0h] BYREF
  int v19; // [esp+E0Ch] [ebp-2C4h]
  int v20; // [esp+E18h] [ebp-2B8h]
  GUID v21; // [esp+E20h] [ebp-2B0h] BYREF
  _BYTE v22[104]; // [esp+E40h] [ebp-290h] BYREF
  volatile signed __int32 *v23; // [esp+EA8h] [ebp-228h] BYREF
  char *v24; // [esp+EB4h] [ebp-21Ch] BYREF
  WCHAR pszFileSpec[260]; // [esp+EB8h] [ebp-218h] BYREF
  int v26; // [esp+10CCh] [ebp-4h]

  v2 = -2147467259;
  LODWORD(v12) = 3520;
  memset(v15, 0, sizeof(v15));
  memset(v16, 0, v12);
  v3 = (CNewMenu *)(this - 3);
  uMode = CNewMenu::_GetNewInfoOnInvoke(
            (CNewMenu *)(this - 3),
            a2,
            (struct NEWOBJECTINFO *)v16,
            (struct NEWFILEINFO *)v15);
  if ( uMode )
  {
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v17,
      (int)"ShellNewContextFileCreate",
      v4);
    v17 = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    FileExplorerTelemetry::ShellNewContextFileCreate::StartActivity((FileExplorerTelemetry::ShellNewContextFileCreate *)&v17);
    v26 = 0;
    IUnknown_SetSite(v15[8], *(this - 1));
    v5 = uMode;
    CNewMenu::_GetNewFileSpec(v3, uMode, (const struct NEWFILEINFO *)v15, pszFileSpec, v6);
    uModea = SetErrorMode(1u);
    Item = CNewMenu::_CreateItem(v3, a2->hwnd, pszFileSpec, (struct NEWFILEINFO *)v15, v5);
    v2 = Item;
    if ( Item < 0 && Item != -2147023673 && Item != -2144927744 && (a2->fMask & 0x400) == 0 )
      CNewMenu::_ShowError(a2->hwnd, pszFileSpec, Item, v15[0]);
    SetErrorMode(uModea);
    IUnknown_SetSite(v15[8], 0);
    CNewMenu::_FreeNewFileInfo(v8, (struct NEWFILEINFO *)v15);
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (int)&v17,
      v9);
    v17 = &FileExplorerTelemetry::ShellNewContextFileCreate::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
    wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v24);
    wil::details::shared_buffer::reset(&v23);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
    if ( v20 == 1 )
    {
      v20 = 2;
      v10 = FileExplorerLogging::Instance();
      _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v10 + 1), &v21);
    }
    v20 = 3;
    if ( v19 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  }
  return v2;
}
