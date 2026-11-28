/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C6CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Instance@FileExplorerLogging@@KGPAV1@XZ @ 0x6990D4E6 (-Instance@FileExplorerLogging@@KGPAV1@XZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69A3AAA6 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69A3D423 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69A46369 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69A5244B (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param_ea_69A5244B.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YG?AW4EXPLORER_COMMAND_SQM_ID@@PAUIShellItem2@@@Z @ 0x69C6C944 (-GetExtensionAndLookupExplorerCommandWithTable@@YG-AW4EXPLORER_COMMAND_SQM_ID@@PAUIShellItem2@@@.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6CF12 (-SendToTarget@SendTo@FileExplorerTelemetry@@QAEXPAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QAEXXZ @ 0x69C6D122 (-StartActivity@SendTo@FileExplorerTelemetry@@QAEXXZ.c)
 *     ?_GetItemData@CSendToMenu@@AAEPBUSENDTOITEM@@I@Z @ 0x69C6D8CF (-_GetItemData@CSendToMenu@@AAEPBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x69C6DB9C (-_InvokeDropOnShellItem@CSendToMenu@@AAEJPAUIShellItem@@PAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 */

HRESULT __thiscall CSendToMenu::InvokeCommand(void *ecx0, CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a3)
{
  const struct SENDTOITEM *ItemData; // esi
  HRESULT v4; // esi
  int ExtensionAndLookupExplorerCommandWithTable; // esi
  int v6; // ecx
  struct FileExplorerLogging *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-E0h]
  const char *v10; // [esp+4h] [ebp-DCh]
  int v11; // [esp+8h] [ebp-D8h]
  void **v12; // [esp+10h] [ebp-D0h] BYREF
  _BYTE v13[12]; // [esp+14h] [ebp-CCh] BYREF
  int v14; // [esp+20h] [ebp-C0h]
  int v15; // [esp+2Ch] [ebp-B4h]
  GUID v16; // [esp+34h] [ebp-ACh] BYREF
  _BYTE v17[104]; // [esp+54h] [ebp-8Ch] BYREF
  volatile signed __int32 *v18; // [esp+BCh] [ebp-24h] BYREF
  char *v19; // [esp+C8h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+CCh] [ebp-14h] BYREF
  int v21; // [esp+DCh] [ebp-4h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v12,
    (int)"SendTo",
    (int)ecx0);
  v12 = &FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)&v12);
  v21 = 0;
  ItemData = CSendToMenu::_GetItemData((CSendToMenu *)((char *)this - 8), (unsigned int)a3->lpVerb);
  if ( ItemData )
  {
    ppv[0] = 0;
    LOBYTE(v21) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    v4 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 3), &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    if ( v4 >= 0
      && (ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable(ppv[0]),
          FileExplorerTelemetry::SendTo::SendToTarget(&v12, ppv[0], ExtensionAndLookupExplorerCommandWithTable),
          v4 = CSendToMenu::_InvokeDropOnShellItem(
                 (char *)this - 8,
                 ppv[0],
                 a3->hwnd,
                 ExtensionAndLookupExplorerCommandWithTable),
          v4 >= 0) )
    {
      wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (int)&v12,
        v6);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp",
        (void *)v4,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  else
  {
    v4 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\sendto.cpp",
      (void *)0x80004005,
      v9,
      v10,
      v11);
  }
  v12 = &FileExplorerTelemetry::SendTo::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v12);
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
  wil::details::shared_buffer::reset(&v18);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v17);
  if ( v15 == 1 )
  {
    v15 = 2;
    v7 = FileExplorerLogging::Instance();
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_QWORD **)v7 + 1), &v16);
  }
  v15 = 3;
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return v4;
}
