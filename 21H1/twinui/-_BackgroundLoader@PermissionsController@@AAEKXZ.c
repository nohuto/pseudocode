/*
 * XREFs of ?_BackgroundLoader@PermissionsController@@AAEKXZ @ 0x10401090
 * Callers:
 *     ?s_BackgroundLoader@PermissionsController@@CGKPAX@Z @ 0x104013D0 (-s_BackgroundLoader@PermissionsController@@CGKPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___ @ 0x10400BA6 (CSafeElementProxy--InvokeAsync__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_d3f9941c2319ccad2d725ba128e64530___ @ 0x10400C7C (CSafeElementProxy--InvokeAsync__lambda_d3f9941c2319ccad2d725ba128e64530___.c)
 *     ??1PermissionsProvider@@IAE@XZ @ 0x1040159E (--1PermissionsProvider@@IAE@XZ.c)
 *     ?Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z @ 0x104015D6 (-Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z.c)
 */

int __thiscall PermissionsController::_BackgroundLoader(PermissionsController *this)
{
  PermissionsController *v1; // ebx
  int v2; // ecx
  HRESULT v3; // edi
  LPVOID v4; // edi
  HRESULT v5; // eax
  int v6; // esi
  int v7; // ecx
  PermissionsProvider *v8; // edi
  char v9; // bl
  bool v10; // zf
  int v11; // eax
  int v12; // ecx
  int v13; // esi
  const struct _GUID *v15; // [esp+3Ch] [ebp-50h]
  struct PermissionsProvider **v16; // [esp+40h] [ebp-4Ch]
  LPVOID v17; // [esp+48h] [ebp-44h] BYREF
  int v18; // [esp+4Ch] [ebp-40h] BYREF
  PermissionsController *v19; // [esp+50h] [ebp-3Ch] BYREF
  LPVOID ppv; // [esp+54h] [ebp-38h] BYREF
  int v21; // [esp+58h] [ebp-34h]
  unsigned int v22[2]; // [esp+5Ch] [ebp-30h] BYREF
  int v23; // [esp+64h] [ebp-28h] BYREF
  unsigned int v24; // [esp+68h] [ebp-24h] BYREF
  PermissionsProvider *v25; // [esp+6Ch] [ebp-20h] BYREF
  PermissionsProvider *v26; // [esp+70h] [ebp-1Ch] BYREF
  IID rclsid; // [esp+74h] [ebp-18h] BYREF

  v1 = this;
  v19 = this;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLoadItems_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
  v21 = 0;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_StdComponentCategoriesMgr, 0, 1u, &_GUID_0002e013_0000_0000_c000_000000000046, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v18 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int *, int, _DWORD, int *))(*(_DWORD *)v4 + 20))(
           *(_DWORD *)(*(_DWORD *)v4 + 20),
           v4,
           1,
           CATID_SettingsProviders,
           -1,
           0,
           &v18);
    v22[0] = v3;
    if ( v3 >= 0
      && !(*(int (__thiscall **)(_DWORD, int, int, IID *, _DWORD))(*(_DWORD *)v18 + 12))(
            *(_DWORD *)(*(_DWORD *)v18 + 12),
            v18,
            1,
            &rclsid,
            0) )
    {
      while ( 1 )
      {
        v17 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
        v5 = CoCreateInstance(&rclsid, 0, 1u, &_GUID_5fc0f146_1b06_44ca_a568_283acd690e00, &v17);
        v23 = 0;
        LOBYTE(v6) = v5;
        if ( v5 < 0 )
          break;
        v6 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, int *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               *(_DWORD *)(*((_DWORD *)v1 + 7) + 20),
               *(_DWORD *)(*((_DWORD *)v1 + 7) + 36),
               &v23);
        if ( v6 < 0 )
          break;
        if ( v23 )
        {
          v6 = PermissionsProvider::Create((struct ISettingsProvider *)&rclsid, (struct AppInfo *)&v25, v15, v16);
          if ( v6 < 0 )
            break;
          v8 = v25;
          v26 = v25;
          v6 = CSafeElementProxy::InvokeAsync__lambda_d3f9941c2319ccad2d725ba128e64530___((int)v1, (int *)&v26, v7);
          if ( v6 < 0 )
          {
            if ( v8 )
            {
              PermissionsProvider::~PermissionsProvider(v8);
              operator delete(v8);
            }
          }
          else
          {
            ++v21;
          }
        }
        if ( v6 < 0 )
          break;
LABEL_17:
        v9 = -((*(int (__thiscall **)(_DWORD, int, int, IID *, _DWORD))(*(_DWORD *)v18 + 12))(
                 *(_DWORD *)(*(_DWORD *)v18 + 12),
                 v18,
                 1,
                 &rclsid,
                 0) != 0);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
        v10 = v9 == -1;
        v1 = v19;
        if ( v10 )
        {
          v3 = v22[0];
          goto LABEL_19;
        }
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (const EVENT_DESCRIPTOR *)Settings_PermissionsLoadItems_FailureInfo,
          v6);
      goto LABEL_17;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  }
  v11 = *((_DWORD *)v1 + 7);
  v24 = 1;
  if ( *(_DWORD *)(v11 + 112) && (int)AppXGetPackageCapabilities(*(_DWORD *)(v11 + 88), &v24, &v19, v22) >= 0 )
  {
    CapabilityUtils::CreateOrderedCapabilityDisplayList(
      *(_DWORD *)(*((_DWORD *)v1 + 7) + 100),
      (int)v19,
      v22[0],
      (unsigned int *)v1 + 8);
    AppXFreeMemory(v19);
  }
  v22[0] = v24;
  v22[1] = (unsigned int)v1;
  v13 = CSafeElementProxy::InvokeAsync__lambda_ae2a97b8f2345e28c8c91d1aa04bf88b___(
          (int)v1,
          (CSafeElementProxy *)v22,
          v2);
  if ( v3 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLoadItems_FailureInfo,
      v3);
  if ( v13 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_31;
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLoadItems_FailureInfo,
      v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLoadItems_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rclsid);
LABEL_31:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v21;
}
