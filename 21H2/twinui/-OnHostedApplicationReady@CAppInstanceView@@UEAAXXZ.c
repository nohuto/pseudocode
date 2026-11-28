/*
 * XREFs of ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x180302BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F9700 (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FA508 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICachedFileUpdaterInternal@@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x180304170 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x18030834C (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CAppInstanceView::OnHostedApplicationReady(IUnknown **this, __int64 a2, __int64 a3)
{
  HRESULT v4; // edi
  int v5; // eax
  void *v6; // [rsp+30h] [rbp-40h] BYREF
  void *v7; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  ppvOut[1] = (void *)-2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_AppInstanceView_HostedApplication_Ready,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  CAppInstanceView::_SetPickerLocationTitle(
    (CAppInstanceView *)(this - 15),
    (const struct Windows::Internal::String *)(this + 30),
    a3);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         *(this - 11),
         &IID_IApplicationInstanceViewTest,
         &GUID_e2ad0e73_3233_4421_b69c_df1bd1f9efc4,
         ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], *((unsigned int *)this + 33));
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( IUnknown_QueryService(*(this - 11), &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, &v7) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 88LL))(v7);
    if ( this[25] )
    {
      v9[0] = 0LL;
      if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterInternal>>>(
                  (Microsoft::WRL::WeakRef *)(this + 25),
                  v9) < 0
        || (*(int (__fastcall **)(__int64))(*(_QWORD *)v9[0] + 48LL))(v9[0]) < 0 )
      {
        goto LABEL_12;
      }
      v6 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      v4 = IUnknown_QueryService(
             *(this - 11),
             &IID_IFilePickerInternal,
             &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v6 + 72LL))(v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      if ( v4 < 0 )
      {
LABEL_12:
        v6 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(&v7, (__int64 *)&v6) >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 32LL))(v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    }
  }
  v5 = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)(this + 2));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x516,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
}
