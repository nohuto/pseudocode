/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SGJPAVAppInfo@@PAPAPAVCSettingsWidget@@PAI@Z @ 0x10365ACE
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ @ 0x10362ADC (-_RetrieveAppAccountSettings@AccountsSettingsController@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     _McTemplateU0zz_EventWriteTransfer@16 @ 0x101D435B (_McTemplateU0zz_EventWriteTransfer@16.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z @ 0x10364F94 (--0CImmersiveDebuggerAwareRPCTimeout@@QAE@PBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_SETTING@@K@Z @ 0x10365CB8 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CGXPAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QAEXXZ @ 0x10365E73 (-Clear@CIconCache@@QAEXXZ.c)
 *     ?Initialize@CIconCache@@QAEJI@Z @ 0x1036682A (-Initialize@CIconCache@@QAEJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PBG3PAPAVCSettingsWidget@@@Z @ 0x10366CA4 (-CreateCredential@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PBG3PAP.c)
 */

int __userpurge CSettingsWidgetFactory::GetCredentials@<eax>(
        unsigned int *a1@<edx>,
        int a2@<ecx>,
        struct AppInfo *a3,
        struct CSettingsWidget ***a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  int v6; // esi
  int v7; // edi
  unsigned int v8; // ecx
  int v9; // esi
  _DWORD *v10; // edi
  void *v11; // eax
  unsigned int *v13; // [esp+0h] [ebp-54h]
  void **v14; // [esp+4h] [ebp-50h]
  DWORD Parameter[4]; // [esp+10h] [ebp-44h] BYREF
  _DWORD v16[3]; // [esp+20h] [ebp-34h] BYREF
  unsigned int *v17; // [esp+2Ch] [ebp-28h]
  void *v18; // [esp+30h] [ebp-24h] BYREF
  int v19; // [esp+34h] [ebp-20h]
  int v20; // [esp+38h] [ebp-1Ch]
  int v21; // [esp+3Ch] [ebp-18h] BYREF
  unsigned int v22; // [esp+40h] [ebp-14h] BYREF
  int v23; // [esp+44h] [ebp-10h]
  LPVOID pv; // [esp+48h] [ebp-Ch] BYREF
  unsigned int v25; // [esp+4Ch] [ebp-8h] BYREF

  v17 = a1;
  v5 = 0;
  v6 = 0;
  v20 = a2;
  *a1 = 0;
  *(_DWORD *)a3 = 0;
  v7 = 0;
  v22 = 0;
  if ( *(_DWORD *)(a2 + 8) != 1 )
    goto LABEL_19;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *(unsigned __int16 **)(a2 + 88),
    0xBB8u);
  v21 = 0;
  v6 = CoreQueryWindowService(
         *(_DWORD *)(v20 + 12),
         &IID_IImmersiveAccountsSettings,
         &_GUID_82cfe484_6292_4c11_8260_b36817031c9b,
         &v21);
  if ( v6 >= 0 )
  {
    pv = 0;
    v25 = 0;
    v6 = (*(int (__thiscall **)(_DWORD, int, LPVOID *, unsigned int *))(*(_DWORD *)v21 + 32))(
           *(_DWORD *)(*(_DWORD *)v21 + 32),
           v21,
           &pv,
           &v25);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 >= 0 )
    {
      memset(v16, 0, sizeof(v16));
      v6 = CIconCache::Initialize((CIconCache *)v16, v25);
      if ( v6 >= 0 )
      {
        v6 = ULongLongToULong((int *)&v18, 4LL * v25, v13);
        v19 = v6;
        if ( v6 >= 0 )
        {
          v6 = CTCoAllocPolicy::Alloc(1, v18, (void **)&v22, (unsigned int)v13, v14);
          v19 = v6;
          if ( v6 >= 0 )
          {
            if ( v25 )
            {
              v9 = 0;
              v10 = (char *)pv + 8;
              do
              {
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0zz_EventWriteTransfer(
                    v8,
                    (const EVENT_DESCRIPTOR *)&Accounts_GetCredentialCommands_Info,
                    (const unsigned __int16 *)*(v10 - 2),
                    (const unsigned __int16 *)*v10);
                if ( CAccountItemWidget::CreateCredential(v20, v16, v5, v10[3], *(v10 - 2), *v10, &v18) >= 0 )
                {
                  v8 = v22;
                  *(_DWORD *)(v22 + 4 * v9++) = v18;
                }
                ++v5;
                v10 += 6;
              }
              while ( v5 < v25 );
              v23 = v9;
              v6 = v19;
              v7 = v23;
            }
          }
        }
      }
      CIconCache::Clear((CIconCache *)v16);
      v5 = v22;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)v13, (unsigned int)v14);
    v11 = pv;
    pv = 0;
    CoTaskMemFree(v11);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v6 >= 0 )
  {
    a1 = v17;
LABEL_19:
    *a1 = v5;
    *(_DWORD *)a3 = v7;
  }
  return v6;
}
