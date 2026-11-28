/*
 * XREFs of ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 *     ?GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x69CECA1A (-GetSharingPreferences@@YGJABU_GUID@@PBGPAUHOMEGROUP_SHARING_SETTINGS@@PAW4HOMEGROUP_USER_SHARIN.c)
 *     ?GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z @ 0x69CED58E (-GetHomegroupUsersBarrierLayout@@YGJW4HGUI_STATUS_FLAGS@@HPAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ @ 0x6996F1FE (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x69A3ACA2 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 */

char __thiscall HGIsConnectedUser(WCHAR *this)
{
  int v2; // eax
  char v3; // bl
  PWSTR v4; // eax
  int v6[10]; // [esp-18h] [ebp-248h] BYREF
  LPVOID pv; // [esp+10h] [ebp-220h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-21Ch] BYREF
  ULONG nSize; // [esp+18h] [ebp-218h] BYREF
  struct IPropertyStore *v10; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR NameBuffer[262]; // [esp+20h] [ebp-210h] BYREF
  int v12; // [esp+22Ch] [ebp-4h]

  v2 = dword_69D47E94;
  if ( !dword_69D47E94 )
  {
    v10 = 0;
    SHRegGetBOOLWithREGSAM(
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)&stru_6989DFB0,
      0,
      (unsigned __int16 *)&v10,
      v6[6],
      (int *)v6[7]);
    v2 = (v10 == 0) + 1;
    dword_69D47E94 = v2;
  }
  if ( v2 == 1 )
    return 1;
  v3 = 0;
  if ( !this )
  {
    nSize = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, &nSize) )
    {
      GetLastError();
      return v3;
    }
    v4 = StrRChrW(NameBuffer, 0, 0x5Cu);
    this = v4 + 1;
    if ( !v4 )
      this = NameBuffer;
  }
  if ( CoCreateInstance(&CLSID_UserAccounts, 0, 1u, &_GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    v6[5] = (int)&v10;
    v6[4] = (int)this;
    v6[3] = (int)ppv;
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, WCHAR *, struct IPropertyStore **))(*(_DWORD *)ppv + 36))(
           *(_DWORD *)(*(_DWORD *)ppv + 36),
           ppv,
           this,
           &v10) >= 0 )
    {
      CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&nSize, v10);
      qmemcpy(v6, &PKEY_Identity_DisplayName, 0x14u);
      if ( CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             &nSize,
             v6[0],
             v6[1],
             v6[2],
             v6[3],
             v6[4],
             (unsigned __int16 **)&pv) >= 0 )
      {
        v3 = 1;
        CoTaskMemFree(pv);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))v10->lpVtbl->Release)(
        v10->lpVtbl->Release,
        v10);
      v12 = 0;
      CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(&nSize);
      v12 = -1;
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
