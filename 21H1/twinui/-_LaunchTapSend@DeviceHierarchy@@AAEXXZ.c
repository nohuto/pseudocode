/*
 * XREFs of ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7
 * Callers:
 *     ?s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z @ 0x10406370 (-s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z @ 0x103689D0 (-FreeSharingActivationInfo@@YGXPAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YGJPAPAVCProximityShareOperation@@AAU_GUID@@$$QAPAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1040528A (--$MakeAndInitialize@VCProximityShareOperation@@V1@AAU_GUID@@PAUIDataPackage@DataTransfer@Applic.c)
 *     ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IAEKXZ @ 0x10405671 (-InternalRelease@-$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?LoadStringAlloc@@YGJIPAPAG@Z @ 0x104056B5 (-LoadStringAlloc@@YGJIPAPAG@Z.c)
 *     ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174 (-_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z @ 0x104062E6 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QAEJKPAUSHARING_ACTIVATION_INFO@@PAUIPopupBase@@PAK@Z @ 0x1040728A (-InvokeProximitySharing@CProximityShareOperation@@QAEJKPAUSHARING_ACTIVATION_INFO@@PAUIPopupBase.c)
 */

void __thiscall DeviceHierarchy::_LaunchTapSend(DeviceHierarchy *this)
{
  int v2; // esi
  unsigned __int16 *v3; // edx
  unsigned int v4; // kr00_4
  int v5; // ecx
  _WORD *v6; // ecx
  _WORD *v7; // esi
  int v9; // eax
  int v10; // eax
  int v11; // eax
  UINT v12; // eax
  unsigned int v13; // ecx
  bool v14; // [esp+0h] [ebp-270h]
  LPVOID v15[9]; // [esp+10h] [ebp-260h] BYREF
  unsigned int v16; // [esp+34h] [ebp-23Ch] BYREF
  unsigned int v17; // [esp+38h] [ebp-238h] BYREF
  unsigned int v18; // [esp+3Ch] [ebp-234h] BYREF
  CProximityShareOperation *v19; // [esp+40h] [ebp-230h] BYREF
  char v20; // [esp+47h] [ebp-229h]
  GUID pguid; // [esp+48h] [ebp-228h] BYREF
  _BYTE v22[16]; // [esp+58h] [ebp-218h] BYREF
  WCHAR Buffer[258]; // [esp+68h] [ebp-208h] BYREF

  if ( *((_BYTE *)this + 265) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendDisplayUi_Start,
        (int)this,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v22);
    v20 = 0;
    if ( CoCreateGuid(&pguid) < 0 )
      goto LABEL_19;
    v2 = *((_DWORD *)this + 35);
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 56))(
           *(_DWORD *)(*(_DWORD *)v2 + 56),
           v2,
           &v18) >= 0 )
    {
      v19 = 0;
      v17 = v18;
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((int *)&v19);
      if ( Microsoft::WRL::Details::MakeAndInitialize<CProximityShareOperation,CProximityShareOperation,_GUID &,Windows::ApplicationModel::DataTransfer::IDataPackage *>(
             (volatile signed __int32 **)&v19,
             &pguid,
             (struct IUnknown **)&v17) >= 0
        && (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 35) + 80))(
             *(_DWORD *)(**((_DWORD **)this + 35) + 80),
             *((_DWORD *)this + 35),
             &v17) >= 0 )
      {
        v3 = (unsigned __int16 *)*((_DWORD *)this + 42);
        memset(v15, 0, sizeof(v15));
        v15[1] = (LPVOID)2;
        v4 = wcslen(v3);
        if ( _AllocStringWorker<CTCoAllocPolicy>(v3, v4, v4, (unsigned __int16 **)&v15[6]) >= 0
          && LoadStringAlloc(v5, (unsigned __int16 **)&v15[7]) >= 0 )
        {
          v6 = (_WORD *)*((_DWORD *)this + 44);
          v7 = v6 + 1;
          while ( *v6++ )
            ;
          if ( _AllocStringWorker<CTCoAllocPolicy>(
                 *((unsigned __int16 **)this + 44),
                 v6 - v7,
                 v6 - v7,
                 (unsigned __int16 **)&v15[8]) >= 0 )
          {
            LOWORD(v15[5]) = 9602;
            if ( CProximityShareOperation::InvokeProximitySharing(
                   v19,
                   v17,
                   (struct SHARING_ACTIVATION_INFO *)v15,
                   *((struct IPopupBase **)this + 37),
                   &v16) >= 0 )
            {
              v20 = 1;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
                McTemplateU0q_EventWriteTransfer(
                  (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendDisplayUi_Stop,
                  v16);
            }
          }
        }
        FreeSharingActivationInfo(v15);
      }
      Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease((int *)&v19);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    if ( !v20 )
    {
LABEL_19:
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendDisplayUi_Stop,
          0);
    }
    return;
  }
  v9 = *((_DWORD *)this + 49);
  if ( !v9 )
    goto LABEL_27;
  v10 = v9 - 1;
  if ( !v10 || (v11 = v10 - 2) == 0 )
  {
    v12 = 9538;
    goto LABEL_28;
  }
  if ( v11 != 1 )
  {
LABEL_27:
    v12 = 9535;
    goto LABEL_28;
  }
  v12 = 9541;
LABEL_28:
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v12, Buffer, 255) - 1) <= 0xFE )
    DeviceHierarchy::_ShowDevicesUIError(this, v13, (const unsigned __int16 *)Buffer);
  DeviceHierarchy::_TraceConnectCharmDisplayUI(v14);
}
