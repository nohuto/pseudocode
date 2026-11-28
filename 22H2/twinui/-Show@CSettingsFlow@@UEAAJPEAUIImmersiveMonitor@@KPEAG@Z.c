/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x180366DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003A8A4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18009D580 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x180366214 (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803668C0 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsFlow::Show(
        CSettingsFlow *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v5; // r13d
  int v8; // ebx
  const struct _GUID *v9; // rdx
  IUnknown *v10; // rax
  __int64 v11; // r8
  struct IImmersiveMonitor *v13; // [rsp+38h] [rbp-29h] BYREF
  __int64 v14; // [rsp+40h] [rbp-21h] BYREF
  void *v15; // [rsp+48h] [rbp-19h] BYREF
  char *v16; // [rsp+50h] [rbp-11h] BYREF
  __int64 v17; // [rsp+58h] [rbp-9h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+60h] [rbp-1h] BYREF
  int v19; // [rsp+68h] [rbp+7h]
  unsigned __int16 *v20; // [rsp+70h] [rbp+Fh]
  __int64 v21; // [rsp+78h] [rbp+17h]
  IUnknown *v22[2]; // [rsp+80h] [rbp+1Fh] BYREF

  v21 = -2LL;
  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  v8 = 0;
  if ( !*((_QWORD *)this + 3) )
    v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)((char *)this - 88));
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v8 = CAgileObjectContainer::AutoQueryInterface(*((CAgileObjectContainer **)this + 6), v9, &v15);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v10 = (IUnknown *)*((_QWORD *)this - 9);
      LODWORD(v13) = 2;
      v22[0] = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             &v14,
             &GUID_00000000_0000_0000_c000_000000000046,
             v22,
             (int *)&v13);
      if ( v8 >= 0 )
      {
        v13 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
        v16 = (char *)this - 88;
        v17 = v14;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
        v18 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        v19 = v5;
        v20 = a4;
        v8 = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(
               *((HWND **)this + 3),
               (__int64)&v16);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  return (unsigned int)v8;
}
