/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180441940
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180442160 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002D1B8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180131B74 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180131BD4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180375CF0 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180440AD8 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180441034 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1804410D8 (-LoadStringAlloc@@YAJIPEAPEAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x180441EC0 (-_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x180442098 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x1804437F0 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 */

void __fastcall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rdx
  void *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  void *v13; // rcx
  const unsigned __int16 *v14; // r8
  struct IPopupBase *v15; // r9
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  UINT v19; // edx
  unsigned int v20; // edx
  unsigned int *v21; // [rsp+20h] [rbp-E0h]
  unsigned int *v22; // [rsp+20h] [rbp-E0h]
  CProximityShareOperation *v23; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+58h] [rbp-A8h]
  __int16 v28; // [rsp+78h] [rbp-88h]
  void *v29; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v30; // [rsp+88h] [rbp-78h] BYREF
  void *v31; // [rsp+90h] [rbp-70h] BYREF
  GUID pguid; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33[2]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR Buffer[256]; // [rsp+C0h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 441) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_ProximitySendDisplayUi_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    v4 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_21;
    v5 = *((_QWORD *)this + 27);
    v33[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, v33) >= 0 )
    {
      *(_QWORD *)v25 = v33[0];
      v23 = 0LL;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v23);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
                  &v23,
                  &pguid,
                  (struct IUnknown **)v25) >= 0
        && (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 160LL))(
             *((_QWORD *)this + 27),
             &v24) >= 0 )
      {
        memset_0(&v26, 0, 0x48uLL);
        v8 = (const unsigned __int16 *)*((_QWORD *)this + 34);
        v9 = -1LL;
        v10 = -1LL;
        v27 = 2;
        do
          ++v10;
        while ( v8[v10] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v10, (__int64)v21, &v29) >= 0
          && (int)LoadStringAlloc(v11, &v30) >= 0 )
        {
          v14 = (const unsigned __int16 *)*((_QWORD *)this + 36);
          do
            ++v9;
          while ( v14[v9] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, v14, v9, (__int64)v22, &v31) >= 0 )
          {
            v15 = (struct IPopupBase *)*((_QWORD *)this + 29);
            v28 = 9602;
            if ( (int)CProximityShareOperation::InvokeProximitySharing(
                        v23,
                        v24,
                        (struct SHARING_ACTIVATION_INFO *)&v26,
                        v15,
                        v25) >= 0 )
            {
              v4 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &ConnectCharm_ProximitySendDisplayUi_Stop,
                  v25[0]);
            }
          }
        }
        FreeSharingActivationInfo(&v26);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((__int64 *)&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
    if ( !v4 )
    {
LABEL_21:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &ConnectCharm_ProximitySendDisplayUi_Stop,
          0LL);
    }
    return;
  }
  v16 = *((_DWORD *)this + 82);
  if ( !v16 )
    goto LABEL_29;
  v17 = v16 - 1;
  if ( !v17 || (v18 = v17 - 2) == 0 )
  {
    v19 = 9538;
    goto LABEL_30;
  }
  if ( v18 != 1 )
  {
LABEL_29:
    v19 = 9535;
    goto LABEL_30;
  }
  v19 = 9541;
LABEL_30:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v19, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v20, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(1);
}
