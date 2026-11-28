/*
 * XREFs of ?GetAccountProviders@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x103654F8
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
 *     ?s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_PROVIDER_SETTING@@K@Z @ 0x10365C88 (-s_FreeAccountProviderSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_PROVIDER_SETTING@@.c)
 *     ?Clear@CIconCache@@QAEXXZ @ 0x10365E73 (-Clear@CIconCache@@QAEXXZ.c)
 *     ?Initialize@CIconCache@@QAEJI@Z @ 0x1036682A (-Initialize@CIconCache@@QAEJI@Z.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG2PAPAVCSettingsWidget@@@Z @ 0x10366C20 (-CreateAccountProvider@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG2PAPAVCSettingsWidg.c)
 */

int __userpurge CSettingsWidgetFactory::GetAccountProviders@<eax>(
        unsigned int *a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        struct CSettingsWidget ***a4,
        unsigned int *a5,
        unsigned __int16 **a6)
{
  int v6; // esi
  int v7; // ebx
  unsigned int v8; // edi
  struct CSettingsWidget **v9; // eax
  bool v10; // zf
  int v11; // edi
  unsigned int v12; // edi
  const unsigned __int16 **v13; // eax
  unsigned int v14; // esi
  void *v15; // eax
  unsigned int *v17; // [esp+0h] [ebp-58h]
  void **v18; // [esp+4h] [ebp-54h]
  DWORD Parameter[4]; // [esp+Ch] [ebp-4Ch] BYREF
  _DWORD v20[3]; // [esp+1Ch] [ebp-3Ch] BYREF
  struct CSettingsWidget **v21; // [esp+28h] [ebp-30h] BYREF
  int v22; // [esp+2Ch] [ebp-2Ch]
  int v23; // [esp+30h] [ebp-28h]
  unsigned int *v24; // [esp+34h] [ebp-24h]
  unsigned __int16 v25[2]; // [esp+38h] [ebp-20h] BYREF
  int v26; // [esp+3Ch] [ebp-1Ch]
  void *v27; // [esp+40h] [ebp-18h] BYREF
  int v28; // [esp+44h] [ebp-14h]
  int v29; // [esp+48h] [ebp-10h] BYREF
  unsigned int v30; // [esp+4Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+50h] [ebp-8h] BYREF
  unsigned int v32; // [esp+54h] [ebp-4h] BYREF

  v28 = a2;
  v24 = a1;
  *a1 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v22 = 0;
  v30 = 0;
  *(_DWORD *)a3 = 0;
  v23 = 0;
  *a4 = 0;
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 8) == 1;
  v21 = 0;
  if ( !v10 )
    goto LABEL_19;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *(unsigned __int16 **)(a2 + 88),
    0xBB8u);
  v29 = 0;
  v6 = CoreQueryWindowService(
         *(_DWORD *)(v28 + 12),
         &IID_IImmersiveAccountsSettings,
         &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &v29);
  if ( v6 >= 0 )
  {
    pv = 0;
    v32 = 0;
    v11 = v29;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    v22 = -1;
    v23 = -1;
    v6 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, unsigned int *, struct CSettingsWidget ***))(*(_DWORD *)v11 + 20))(
           *(_DWORD *)(*(_DWORD *)v11 + 20),
           v11,
           &pv,
           &v32,
           &v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 >= 0 )
    {
      v12 = 0;
      memset(v20, 0, sizeof(v20));
      v6 = CIconCache::Initialize((CIconCache *)v20, v32);
      if ( v6 >= 0 )
      {
        v6 = ULongLongToULong((int *)&v27, 4LL * v32, v17);
        v26 = v6;
        if ( v6 >= 0 )
        {
          v6 = CTCoAllocPolicy::Alloc(1, v27, (void **)&v30, (unsigned int)v17, v18);
          v26 = v6;
          if ( v6 >= 0 )
          {
            v13 = (const unsigned __int16 **)pv;
            v27 = pv;
            if ( v32 )
            {
              v14 = v30;
              do
              {
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  McTemplateU0z_EventWriteTransfer(
                    (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                    (const EVENT_DESCRIPTOR *)&Accounts_GetProviderCommands_Info,
                    v13[2 * v12]);
                  v13 = (const unsigned __int16 **)v27;
                }
                if ( CAccountItemWidget::CreateAccountProvider(
                       (struct AppInfo *)v12,
                       (struct CIconCache *)v13[2 * v12],
                       (unsigned int)v13[2 * v12 + 1],
                       v25,
                       (const unsigned __int16 *)v17,
                       (struct CSettingsWidget **)v18) >= 0 )
                  *(_DWORD *)(v14 + 4 * v7++) = *(_DWORD *)v25;
                v13 = (const unsigned __int16 **)v27;
                ++v12;
              }
              while ( v12 < v32 );
              v6 = v26;
            }
          }
        }
      }
      CIconCache::Clear((CIconCache *)v20);
    }
    CSettingsWidgetFactory::s_FreeAccountProviderSettingMembers(
      (struct tagACCOUNT_PROVIDER_SETTING *)v17,
      (unsigned int)v18);
    v15 = pv;
    pv = 0;
    CoTaskMemFree(v15);
    v8 = v30;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v29);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v6 >= 0 )
  {
    v9 = v21;
LABEL_19:
    v21 = 0;
    v23 = 0;
    v22 = 0;
    *v24 = v8;
    *(_DWORD *)a3 = v7;
    *a4 = v9;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
  return v6;
}
