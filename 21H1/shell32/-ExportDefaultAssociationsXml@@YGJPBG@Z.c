/*
 * XREFs of ?ExportDefaultAssociationsXml@@YGJPBG@Z @ 0x69BD771C
 * Callers:
 *     ?ExportUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z @ 0x69AC0550 (-ExportUserAssociations@CApplicationAssociationRegistration@@UAGJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_ExportDefaultAssociations@@YGJAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD8092 (-_ExportDefaultAssociations@@YGJAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimpl.c)
 *     ?_SaveDefaultAssociations@@YGJPBGAAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x69BD854A (-_SaveDefaultAssociations@@YGJPBGAAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 */

void *__thiscall ExportDefaultAssociationsXml(void *this)
{
  unsigned int v2; // edi
  void *Instance; // esi
  int v4; // ebx
  const unsigned __int16 *v6; // [esp+0h] [ebp-3Ch]
  void *v7; // [esp+0h] [ebp-3Ch]
  unsigned int v8; // [esp+0h] [ebp-3Ch]
  unsigned int *v9; // [esp+4h] [ebp-38h]
  const char *v10; // [esp+4h] [ebp-38h]
  const char *v11; // [esp+4h] [ebp-38h]
  const char *v12; // [esp+8h] [ebp-34h]
  _BYTE pvData[4]; // [esp+10h] [ebp-2Ch] BYREF
  DWORD dwFlags; // [esp+14h] [ebp-28h] BYREF
  int v15; // [esp+18h] [ebp-24h] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-20h]
  int v17; // [esp+20h] [ebp-1Ch]
  int v18; // [esp+24h] [ebp-18h]
  LPVOID ppv[4]; // [esp+28h] [ebp-14h] BYREF
  int v20; // [esp+38h] [ebp-4h]
  void *retaddr; // [esp+40h] [ebp+4h]

  v2 = 0;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_69853950,
         pvData,
         v6,
         v9) < 0 )
  {
    ppv[0] = 0;
    v20 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Instance = (void *)CoCreateInstance(
                         &_GUID_0a556d98_cfee_4d84_82a7_00377f939198,
                         0,
                         3u,
                         &_GUID_e10f6c3a_f1ae_4adc_aa9d_2fe65525666e,
                         ppv);
    if ( (int)Instance < 0 )
      goto LABEL_6;
    if ( !GetProfileType(&dwFlags) )
    {
      Instance = (void *)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\De"
                                                     "faultAssociations.cpp",
                           v7,
                           (unsigned int)v10,
                           v12);
LABEL_7:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
      return Instance;
    }
    Instance = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, const WCHAR *, DWORD))(*(_DWORD *)ppv[0]
                                                                                                  + 12))(
                         *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                         ppv[0],
                         &pszSubIdList,
                         &pszSubIdList,
                         dwFlags);
    if ( (int)Instance < 0 )
    {
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        Instance,
        (unsigned int)v7,
        v10,
        (int)v12);
      goto LABEL_7;
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v20 = 1;
  Instance = (void *)_ExportDefaultAssociations(v7, v10);
  if ( (int)Instance < 0 || (Instance = (void *)_SaveDefaultAssociations(this, &v15), (int)Instance < 0) )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      Instance,
      v8,
      v11,
      (int)v12);
  v20 = 2;
  if ( v16 )
  {
    v4 = v15;
    do
      CoTaskMemFree(*(LPVOID *)(v4 + 4 * v2++));
    while ( v2 < v16 );
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v15);
  LOBYTE(v20) = 3;
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)&v15);
  return Instance;
}
