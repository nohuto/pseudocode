/*
 * XREFs of ?OnHostedApplicationReady@CAppInstanceView@@UAGXXZ @ 0x1030DD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1030636D (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x103072B8 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UAGJXZ @ 0x1030EC30 (-ResizeOwnedWindows@CAppInstanceView@@UAGJXZ.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z @ 0x10311C67 (-_SetPickerLocationTitle@CAppInstanceView@@AAEJABVString@Internal@Windows@@_N@Z.c)
 */

void __fastcall CAppInstanceView::OnHostedApplicationReady(char a1, int a2, CAppInstanceView *this)
{
  HRESULT v3; // esi
  void *v4; // eax
  unsigned int v5; // [esp+0h] [ebp-44h]
  const char *v6; // [esp+4h] [ebp-40h]
  int v7; // [esp+8h] [ebp-3Ch]
  int v8; // [esp+10h] [ebp-34h] BYREF
  int v9; // [esp+14h] [ebp-30h] BYREF
  void *ppvOut; // [esp+18h] [ebp-2Ch] BYREF
  void *v11; // [esp+1Ch] [ebp-28h] BYREF
  void *v12; // [esp+20h] [ebp-24h] BYREF
  _BYTE v13[28]; // [esp+24h] [ebp-20h] BYREF
  int v14; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Picker_AppInstanceView_HostedApplication_Ready,
      a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  CAppInstanceView::_SetPickerLocationTitle(
    (CAppInstanceView *)((char *)this - 60),
    (CAppInstanceView *)((char *)this + 124),
    a1);
  ppvOut = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 11),
         &IID_IApplicationInstanceViewTest,
         &_GUID_e2ad0e73_3233_4421_b69c_df1bd1f9efc4,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      *((_DWORD *)this + 17));
  v12 = 0;
  LOBYTE(v14) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 11),
         &IID_IPickerInternal,
         &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         &v12) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 44))(*(_DWORD *)(*(_DWORD *)v12 + 44), v12);
    if ( *((_DWORD *)this + 26) )
    {
      v8 = 0;
      LOBYTE(v14) = 2;
      if ( WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal>>>(
             (CAppInstanceView *)((char *)this + 104),
             &v8) < 0
        || (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 24))(*(_DWORD *)(*(_DWORD *)v8 + 24), v8) < 0 )
      {
        goto LABEL_12;
      }
      v11 = 0;
      LOBYTE(v14) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      v3 = IUnknown_QueryService(
             *((IUnknown **)this - 11),
             &IID_IFilePickerInternal,
             &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
             &v11);
      if ( v3 >= 0 )
        v3 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 36))(*(_DWORD *)(*(_DWORD *)v11 + 36), v11);
      LOBYTE(v14) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      if ( v3 < 0 )
      {
LABEL_12:
        v9 = 0;
        LOBYTE(v14) = 4;
        if ( Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(&v12, &v9) >= 0 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 16))(*(_DWORD *)(*(_DWORD *)v9 + 16), v9);
        LOBYTE(v14) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      }
      LOBYTE(v14) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    }
  }
  v4 = (void *)CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)((char *)this + 8));
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      v4,
      v5,
      v6,
      v7);
  LOBYTE(v14) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  v14 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
}
