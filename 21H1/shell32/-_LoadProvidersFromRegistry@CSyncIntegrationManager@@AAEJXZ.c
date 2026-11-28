/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AAEJXZ @ 0x698D30D5
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ @ 0x698D2FDF (-RuntimeClassInitialize@CSyncIntegrationManager@@QAEJXZ.c)
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@ABU_GUID@@PAUISyncStatusProvider@@@Z @ 0x698D32A3 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStat.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698D5160 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??1?$CTSmartObj@PAUHKEY__@@V?$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ @ 0x6996F809 (--1-$CTSmartObj@PAUHKEY__@@V-$CAutoHandle_Policy@PAUHKEY__@@@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0jq_EventWriteTransfer@16 @ 0x69CFB7D9 (_McTemplateU0jq_EventWriteTransfer@16.c)
 */

int __thiscall CSyncIntegrationManager::_LoadProvidersFromRegistry(CSyncIntegrationManager *this)
{
  int v2; // edi
  signed __int32 Value; // edx
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // esi
  LSTATUS v7; // eax
  bool v8; // sf
  int v10[4]; // [esp+10h] [ebp-244h] BYREF
  DWORD cchName; // [esp+20h] [ebp-234h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-230h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-22Ch] BYREF
  CLSID pclsid; // [esp+2Ch] [ebp-228h] BYREF
  WCHAR Name[266]; // [esp+3Ch] [ebp-218h] BYREF
  int v16; // [esp+250h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)Shell32_SyncIntegration_Manager_LoadProviders,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&pclsid);
  v2 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 8, Value, Value) )
  {
    phkResult = 0;
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &phkResult);
    v2 = v4;
    v5 = v4 < 0;
    if ( v4 > 0 )
    {
      v2 = (unsigned __int16)v4 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      memset(v10, 0, sizeof(v10));
      v6 = 0;
      do
      {
        cchName = 260;
        v7 = RegEnumKeyExW(phkResult, v6, Name, &cchName, 0, 0, 0, 0);
        v2 = v7;
        v8 = v7 < 0;
        if ( v7 > 0 )
        {
          v2 = (unsigned __int16)v7 | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
        {
          if ( CLSIDFromString(Name, &pclsid) < 0 )
            goto LABEL_17;
          ppv = 0;
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
          v2 = CoCreateInstance(&pclsid, 0, 1u, &_GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
          if ( v2 < 0 || (v2 = CSyncIntegrationManager::_CreateSyncStatusProvider((int)v10, &pclsid, (int)ppv), v2 < 0) )
          {
            if ( byte_69D46943 < 0 )
              McTemplateU0jq_EventWriteTransfer(&pclsid, v2);
          }
          Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
          if ( v2 < 0 )
LABEL_17:
            v2 = 0;
          ++v6;
        }
      }
      while ( !v2 );
      if ( v2 == -2147024637 )
      {
        v2 = CSyncIntegrationManager::_CommitProviderList(this, (int)v10);
        if ( v2 >= 0 && !v6 )
          v2 = -2147024637;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(v10);
    }
    v16 = 0;
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&phkResult);
    v16 = -1;
  }
  return v2;
}
