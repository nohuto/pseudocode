/*
 * XREFs of ?InvokeCommand@CIncludeInLibraryContextMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C99C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItem@@PAUIUnknown@@K@Z @ 0x69908504 (-_Fire_CommandHandlerInvokeTelemetry@@YGXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Instance@LibraryLogging@@KGPAV1@XZ @ 0x699A4090 (-Instance@LibraryLogging@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A26451 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69C99695 (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69C99A9D (-Destroy@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z @ 0x69C9A742 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QAEXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69C9A7DB (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?reset@?$shared_object@V?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEXXZ @ 0x69C9B47E (-reset@-$shared_object@V-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     _CreateLibraryFromLocationAsync@16 @ 0x69CA6E02 (_CreateLibraryFromLocationAsync@16.c)
 *     _LibraryAddLocationWithUI@20 @ 0x69CA6F17 (_LibraryAddLocationWithUI@20.c)
 */

HRESULT __stdcall CIncludeInLibraryContextMenu::InvokeCommand(
        CIncludeInLibraryContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  HRESULT LibraryFromLocationAsync; // edi
  int v3; // ecx
  int v4; // ecx
  int dwItemData; // edi
  struct LibraryLogging *v6; // eax
  size_t v8; // [esp-4h] [ebp-11Ch]
  tagMENUITEMINFOW mii; // [esp+10h] [ebp-108h] BYREF
  void *ppvOut; // [esp+48h] [ebp-D0h] BYREF
  void **v11; // [esp+4Ch] [ebp-CCh] BYREF
  _BYTE v12[12]; // [esp+50h] [ebp-C8h] BYREF
  int v13; // [esp+5Ch] [ebp-BCh]
  int v14; // [esp+68h] [ebp-B0h]
  GUID v15; // [esp+70h] [ebp-A8h] BYREF
  _BYTE v16[104]; // [esp+90h] [ebp-88h] BYREF
  volatile signed __int32 *v17; // [esp+F8h] [ebp-20h] BYREF
  _BYTE v18[16]; // [esp+104h] [ebp-14h] BYREF
  int v19; // [esp+114h] [ebp-4h]

  LibraryFromLocationAsync = -2147467259;
  LODWORD(v8) = 44;
  mii.cbSize = 48;
  memset(&mii.fMask, 0, v8);
  mii.fMask = 32;
  if ( *((_DWORD *)this + 4)
    && ((int)a2->lpVerb & 0xFFFF0000) == 0
    && GetMenuItemInfoW(*((HMENU *)this + 4), (UINT)a2->lpVerb, 1, &mii) )
  {
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v3, 2, *((_DWORD *)this + 5), *((IUnknown **)this - 1), 1);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v11,
      (int)"AddLibraryLocation",
      v4);
    v11 = &LibraryTelemetry::AddLibraryLocation::`vftable';
    LibraryTelemetry::AddLibraryLocation::StartActivity(&v11, 1);
    v19 = 0;
    dwItemData = mii.dwItemData;
    ppvOut = 0;
    IUnknown_QueryService(
      *((IUnknown **)this - 1),
      &IID_INameSpaceTreeControl,
      &_GUID_028212a3_b627_47e9_8856_c14265554e4f,
      &ppvOut);
    *((_DWORD *)&mii.hbmpItem + 1) = 0;
    IUnknown_GetWindow(*((IUnknown **)this - 1), (HWND *)&mii.hbmpItem + 1);
    if ( dwItemData && *(_DWORD *)(dwItemData + 12) )
    {
      LibraryFromLocationAsync = SHCreateItemFromIDList(
                                   *(LPCITEMIDLIST *)(dwItemData + 12),
                                   &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                   (void **)&mii.hbmpItem);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0, 6578, 1);
        LibraryFromLocationAsync = LibraryAddLocationWithUI(
                                     *((_DWORD *)&mii.hbmpItem + 1),
                                     ppvOut,
                                     mii.hbmpItem,
                                     *((_DWORD *)this + 5),
                                     &v11);
        (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)mii.hbmpItem + 8))(
          *(_DWORD *)(*(_DWORD *)mii.hbmpItem + 8),
          mii.hbmpItem);
      }
    }
    else
    {
      WinSqmSetDWORD(0, 6578, 1);
      LibraryFromLocationAsync = CreateLibraryFromLocationAsync(
                                   *((_DWORD *)this + 5),
                                   (struct LibraryTelemetry::AddLibraryLocation *)&v11);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&ppvOut);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v11,
      LibraryFromLocationAsync);
    v11 = &LibraryTelemetry::AddLibraryLocation::`vftable';
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
    wil::details::shared_object<wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v18);
    wil::details::shared_buffer::reset(&v17);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
    if ( v14 == 1 )
    {
      v14 = 2;
      v6 = LibraryLogging::Instance();
      _tlgWriteActivityAutoStop<35184372088832,5>(*((_QWORD **)v6 + 1), &v15);
    }
    v14 = 3;
    if ( v13 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
  return LibraryFromLocationAsync;
}
