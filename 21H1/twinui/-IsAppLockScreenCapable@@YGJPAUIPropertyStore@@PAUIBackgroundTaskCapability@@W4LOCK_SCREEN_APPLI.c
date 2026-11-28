/*
 * XREFs of ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E6C11 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IAEJPBGPAUIPropertyStore@@W4LOCK_SCR.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@KPAK@Z @ 0x100C94BC (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x100C9963 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x1020DA13 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 */

struct IPropertyStore *__fastcall IsAppLockScreenCapable(struct IPropertyStore *a1, int a2, char a3, _DWORD *a4)
{
  struct IPropertyStore *AsUInt32With; // esi
  _BYTE v6[24]; // [esp-18h] [ebp-3Ch] BYREF
  struct IPropertyStore *v7; // [esp+0h] [ebp-24h]
  LPVOID pv; // [esp+14h] [ebp-10h] BYREF
  int v9; // [esp+18h] [ebp-Ch] BYREF
  ULONG pulRet; // [esp+1Ch] [ebp-8h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v7 = a1;
  *a4 = 0;
  v11 = a2;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, v7);
  qmemcpy(v6, PKEY_Tile_Flags, 0x14u);
  AsUInt32With = (struct IPropertyStore *)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                                            v6[0],
                                            *(int *)&v6[4],
                                            *(int *)&v6[8],
                                            *(int *)&v6[12],
                                            *(int *)&v6[16],
                                            0,
                                            &pulRet);
  if ( (int)AsUInt32With >= 0 && ((unsigned __int8)((4 * (a3 & 1)) | (4 * (a3 & 2))) & (unsigned __int8)pulRet) != 0 )
  {
    qmemcpy(&v6[4], PKEY_AppUserModel_ParentID, 0x14u);
    if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           &v9,
           v6[4],
           *(int *)&v6[8],
           *(int *)&v6[12],
           *(int *)&v6[16],
           *(int *)&v6[20],
           (unsigned __int16 **)&pv) >= 0
      || (qmemcpy(&v6[4], &PKEY_AppUserModel_ID, 0x14u),
          AsUInt32With = (struct IPropertyStore *)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                    &v9,
                                                    v6[4],
                                                    *(int *)&v6[8],
                                                    *(int *)&v6[12],
                                                    *(int *)&v6[16],
                                                    *(int *)&v6[20],
                                                    (unsigned __int16 **)&pv),
          (int)AsUInt32With >= 0) )
    {
      AsUInt32With = (struct IPropertyStore *)(*(int (__thiscall **)(_DWORD, int, _DWORD, LPVOID, int, _DWORD *))(*(_DWORD *)v11 + 20))(
                                                *(_DWORD *)(*(_DWORD *)v11 + 20),
                                                v11,
                                                0,
                                                pv,
                                                616222,
                                                a4);
      if ( (int)AsUInt32With < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          v7 = AsUInt32With;
          *(_DWORD *)&v6[20] = pv;
          WPP_SF_Sd(
            0xBu,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (const unsigned __int16 *)pv,
            (char)AsUInt32With);
        }
        *a4 = 0;
      }
      CoTaskMemFree(pv);
    }
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v9);
  return AsUInt32With;
}
