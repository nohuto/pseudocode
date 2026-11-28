/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365394
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z @ 0x10366FBB (-CreateCommand@CCommandItemWidget@@SGJPAUHWND__@@IPBGPAPAVCSettingsWidget@@@Z.c)
 */

int __userpurge CSettingsWidgetFactory::GetAccountCommands@<eax>(
        unsigned int *a1@<edx>,
        unsigned int a2@<ecx>,
        struct AppInfo *a3,
        struct CSettingsWidget ***a4,
        unsigned int *a5)
{
  unsigned int v6; // ebx
  int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // esi
  void *v10; // eax
  unsigned int *v12; // [esp+0h] [ebp-4Ch]
  unsigned int v13; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v14; // [esp+0h] [ebp-4Ch]
  void **v15; // [esp+4h] [ebp-48h]
  struct CSettingsWidget **v16; // [esp+4h] [ebp-48h]
  DWORD Parameter[4]; // [esp+Ch] [ebp-40h] BYREF
  HWND v18[3]; // [esp+1Ch] [ebp-30h] BYREF
  unsigned int *v19; // [esp+28h] [ebp-24h]
  int v20; // [esp+2Ch] [ebp-20h]
  unsigned int v21[2]; // [esp+30h] [ebp-1Ch] BYREF
  unsigned int v22; // [esp+38h] [ebp-14h] BYREF
  void *v23; // [esp+3Ch] [ebp-10h] BYREF
  unsigned int v24; // [esp+40h] [ebp-Ch] BYREF
  LPVOID pv[2]; // [esp+44h] [ebp-8h] BYREF

  v19 = a1;
  v21[1] = a2;
  *a1 = 0;
  v6 = 0;
  v22 = 0;
  *(_DWORD *)a3 = 0;
  v7 = ULongLongToULong((int *)&v23, 0x14uLL, v12);
  if ( v7 >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(1, v23, (void **)&v22, v13, v15);
    if ( v7 >= 0 )
    {
      if ( *(_DWORD *)(a2 + 8) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
          Parameter,
          *(unsigned __int16 **)(a2 + 88),
          0xBB8u);
        v23 = 0;
        v7 = CoreQueryWindowService(
               *(_DWORD *)(a2 + 12),
               &IID_IImmersiveAccountsSettings,
               &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
               &v23);
        if ( v7 >= 0 )
        {
          pv[0] = 0;
          v24 = 0;
          v7 = (*(int (__thiscall **)(_DWORD, void *, LPVOID *, unsigned int *))(*(_DWORD *)v23 + 40))(
                 *(_DWORD *)(*(_DWORD *)v23 + 40),
                 v23,
                 pv,
                 &v24);
          v20 = v7;
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( v7 >= 0 )
          {
            v8 = 0;
            if ( v24 )
            {
              v9 = v22;
              do
              {
                if ( v6 >= 5 )
                  break;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0z_EventWriteTransfer(
                    (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                    (const EVENT_DESCRIPTOR *)&Accounts_GetCommands_Info,
                    *((const unsigned __int16 **)pv[0] + v8));
                v18[2] = HWND_MESSAGE|0x2;
                v18[1] = HWND_MESSAGE|0x2;
                v18[0] = *((HWND *)pv[0] + v8);
                if ( CCommandItemWidget::CreateCommand(v18[0], (unsigned int)v21, v14, v16) >= 0 )
                  *(_DWORD *)(v9 + 4 * v6++) = v21[0];
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
                ++v8;
              }
              while ( v8 < v24 );
              v7 = v20;
            }
          }
          v10 = pv[0];
          pv[0] = 0;
          CoTaskMemFree(v10);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( v7 >= 0 )
      {
        *v19 = v22;
        *(_DWORD *)a3 = v6;
      }
    }
  }
  return v7;
}
