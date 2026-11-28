/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAIPAPAG@Z @ 0x10365745
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B (_McTemplateU0zz_EventWriteTransfer@16.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_SETTING@@K@Z @ 0x10365CB8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QAEXXZ @ 0x10365E73 (-Clear@CIconCache@@QAEXXZ.c)
 *     ?Initialize@CIconCache@@QAEJI@Z @ 0x1036682A (-Initialize@CIconCache@@QAEJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PAPAVCSettingsWidget@@@Z @ 0x10366B98 (-CreateAccount@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG22W4tagACCOUNTSTATE@@W4ACCO.c)
 */

int __userpurge CSettingsWidgetFactory::GetAccounts@<eax>(
        unsigned int *a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        struct CSettingsWidget ***a4,
        unsigned int *a5,
        unsigned __int16 **a6)
{
  int v6; // esi
  unsigned int v7; // ebx
  unsigned int v8; // edi
  struct CSettingsWidget **v9; // eax
  bool v10; // zf
  int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // esi
  _DWORD *v14; // edi
  void *v15; // eax
  unsigned int *v17; // [esp+0h] [ebp-58h]
  void **v18; // [esp+4h] [ebp-54h]
  DWORD Parameter[4]; // [esp+Ch] [ebp-4Ch] BYREF
  _DWORD v20[3]; // [esp+1Ch] [ebp-3Ch] BYREF
  struct CSettingsWidget **v21; // [esp+28h] [ebp-30h] BYREF
  int v22; // [esp+2Ch] [ebp-2Ch]
  int v23; // [esp+30h] [ebp-28h]
  unsigned int *v24; // [esp+34h] [ebp-24h]
  void *v25; // [esp+38h] [ebp-20h] BYREF
  int v26; // [esp+3Ch] [ebp-1Ch]
  int v27; // [esp+40h] [ebp-18h]
  int v28; // [esp+44h] [ebp-14h] BYREF
  unsigned int v29; // [esp+48h] [ebp-10h] BYREF
  unsigned int v30; // [esp+4Ch] [ebp-Ch]
  LPVOID pv; // [esp+50h] [ebp-8h] BYREF
  unsigned int v32; // [esp+54h] [ebp-4h] BYREF

  v27 = a2;
  v24 = a1;
  *a1 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v22 = 0;
  v29 = 0;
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
  v28 = 0;
  v6 = CoreQueryWindowService(
         *(_DWORD *)(v27 + 12),
         &IID_IImmersiveAccountsSettings,
         &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &v28);
  if ( v6 >= 0 )
  {
    pv = 0;
    v32 = 0;
    v11 = v28;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
    v22 = -1;
    v23 = -1;
    v6 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, unsigned int *, struct CSettingsWidget ***))(*(_DWORD *)v11 + 28))(
           *(_DWORD *)(*(_DWORD *)v11 + 28),
           v11,
           &pv,
           &v32,
           &v21);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 >= 0 )
    {
      memset(v20, 0, sizeof(v20));
      v6 = CIconCache::Initialize((CIconCache *)v20, v32);
      if ( v6 >= 0 )
      {
        v6 = ULongLongToULong((int *)&v25, 4LL * v32, v17);
        v26 = v6;
        if ( v6 >= 0 )
        {
          v6 = CTCoAllocPolicy::Alloc(1, v25, (void **)&v29, (unsigned int)v17, v18);
          v26 = v6;
          if ( v6 >= 0 )
          {
            if ( v32 )
            {
              v13 = 0;
              v14 = (char *)pv + 8;
              do
              {
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0zz_EventWriteTransfer(
                    v12,
                    (const EVENT_DESCRIPTOR *)&Accounts_GetAccountCommands_Info,
                    (const unsigned __int16 *)*(v14 - 2),
                    (const unsigned __int16 *)*v14);
                if ( CAccountItemWidget::CreateAccount(v27, v20, v7, *(v14 - 2), *(v14 - 1), *v14, v14[1], v14[2], &v25) >= 0 )
                {
                  v12 = v29;
                  *(_DWORD *)(v29 + 4 * v13++) = v25;
                }
                ++v7;
                v14 += 6;
              }
              while ( v7 < v32 );
              v30 = v13;
              v6 = v26;
              v7 = v30;
            }
          }
        }
      }
      CIconCache::Clear((CIconCache *)v20);
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)v17, (unsigned int)v18);
    v15 = pv;
    pv = 0;
    CoTaskMemFree(v15);
    v8 = v29;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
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
