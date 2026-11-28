/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPA_N@Z @ 0x10365921
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AAEJXZ @ 0x1035FF8A (-_RetrieveAppCommands@SettingsController@@AAEJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AAEXXZ @ 0x1036022A (-_ShowSystemAppCommands@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10401E08 (-Create@CSettingItemActionWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z.c)
 */

int __userpurge CSettingsWidgetFactory::GetApplicationCommands@<eax>(
        unsigned int *a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        struct CSettingsWidget ***a4,
        unsigned int *a5,
        bool *a6)
{
  unsigned int v6; // esi
  int v7; // edi
  int v8; // esi
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // ebx
  void *v12; // eax
  unsigned int *v14; // [esp+0h] [ebp-50h]
  unsigned int v15; // [esp+0h] [ebp-50h]
  const unsigned __int16 *v16; // [esp+0h] [ebp-50h]
  void **v17; // [esp+4h] [ebp-4Ch]
  struct CSettingsWidget **v18; // [esp+4h] [ebp-4Ch]
  DWORD Parameter[4]; // [esp+10h] [ebp-40h] BYREF
  HWND v20[3]; // [esp+20h] [ebp-30h] BYREF
  unsigned int *v21; // [esp+2Ch] [ebp-24h]
  int v22; // [esp+30h] [ebp-20h]
  int v23; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v24; // [esp+38h] [ebp-18h] BYREF
  void *v25; // [esp+3Ch] [ebp-14h] BYREF
  int v26; // [esp+40h] [ebp-10h]
  int v27; // [esp+44h] [ebp-Ch] BYREF
  unsigned int v28; // [esp+48h] [ebp-8h] BYREF
  LPVOID pv; // [esp+4Ch] [ebp-4h] BYREF

  v26 = a2;
  v21 = a1;
  *a1 = 0;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *(_BYTE *)a4 = 0;
  v6 = 0;
  v24 = 0;
  v28 = 0;
  v7 = ULongLongToULong((int *)&v25, 0x20uLL, v14);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(1, v25, (void **)&v24, v15, v17);
    if ( v7 >= 0 )
    {
      if ( *(_DWORD *)(v26 + 8) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
          Parameter,
          *(unsigned __int16 **)(v26 + 88),
          0x1770u);
        v27 = 0;
        if ( (int)CoreQueryWindowService(
                    *(_DWORD *)(v26 + 12),
                    &IID_IImmersiveSettings,
                    &_GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                    &v27) >= 0 )
        {
          v7 = 0;
          v22 = 0;
          if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 12))(*(_DWORD *)(*(_DWORD *)v27 + 12), v27) < 0 )
          {
            v6 = 0;
          }
          else
          {
            pv = 0;
            v25 = 0;
            v8 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, void **, int *))(*(_DWORD *)v27 + 16))(
                   *(_DWORD *)(*(_DWORD *)v27 + 16),
                   v27,
                   &pv,
                   &v25,
                   &v23);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
            if ( v8 >= 0 )
            {
              if ( a4 )
                *(_BYTE *)a4 = v23 != 0;
              v9 = 0;
              if ( v25 )
              {
                v10 = v24;
                v11 = 0;
                do
                {
                  if ( v11 >= 8 )
                    break;
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z_EventWriteTransfer(
                      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                      (const EVENT_DESCRIPTOR *)Settings_GetAppCommands_Info,
                      *((const unsigned __int16 **)pv + 2 * v9));
                  v20[2] = HWND_MESSAGE|0x2;
                  v20[1] = HWND_MESSAGE|0x2;
                  v20[0] = *((HWND *)pv + 2 * v9);
                  if ( CSettingItemActionWidget::Create(v20[0], (unsigned int)&v28, v16, v18) >= 0 )
                    *(_DWORD *)(v10 + 4 * v11++) = v28;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
                  ++v9;
                }
                while ( v9 < (unsigned int)v25 );
                v7 = v22;
                v28 = v11;
              }
            }
            v12 = pv;
            pv = 0;
            CoTaskMemFree(v12);
            v6 = v28;
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( v7 >= 0 )
      {
        *v21 = v24;
        *(_DWORD *)a3 = v6;
      }
    }
  }
  return v7;
}
