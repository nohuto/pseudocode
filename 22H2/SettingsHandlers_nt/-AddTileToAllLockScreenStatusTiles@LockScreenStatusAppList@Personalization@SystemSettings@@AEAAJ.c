/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18010C678
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010BD8C (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180011C00 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x18010A2A8 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rax
  int ResourceStringById; // eax
  __int64 v9; // rdx
  HSTRING *v10; // r8
  HRESULT v11; // eax
  HSTRING v12; // rdi
  DWORD LastError; // ebx
  HSTRING *v14; // r8
  HSTRING v15; // rdi
  DWORD v16; // ebx
  wchar_t *v17; // rcx
  int v18; // eax
  HSTRING v19; // rdi
  int v20; // eax
  struct SystemSettings::Personalization::LockScreenStatusApp *v21; // rbx
  __int64 v22; // rdx
  HSTRING newString; // [rsp+30h] [rbp-39h] BYREF
  HSTRING v25; // [rsp+38h] [rbp-31h] BYREF
  int v26; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-21h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v28; // [rsp+50h] [rbp-19h] BYREF
  GUID v29; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+7h] BYREF
  HSTRING string; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = *(_QWORD *)a2;
  v25 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(v4 + 48))(a2, &v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_34;
  }
  v7 = *(_QWORD *)a2;
  newString = 0LL;
  ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(v7 + 56))(
                         a2,
                         &newString);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v26 = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, int *))(*(_QWORD *)a2 + 72LL))(
                           a2,
                           &v26);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 696LL;
      goto LABEL_17;
    }
    v29 = GUID_NULL;
    ResourceStringById = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
                           a2,
                           &v29);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 698LL;
      goto LABEL_17;
    }
    if ( !v26 )
    {
      string = 0LL;
      v11 = WindowsCreateStringReference(L"NULL", 4u, &hstringHeader, &string);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
        JUMPOUT(0x18010C99ALL);
      }
      v12 = newString;
      if ( newString )
      {
        LastError = GetLastError();
        WindowsDeleteString(v12);
        SetLastError(LastError);
      }
      newString = 0LL;
      WindowsDuplicateString(string, &newString);
      v15 = v25;
      if ( v25 )
      {
        v16 = GetLastError();
        WindowsDeleteString(v15);
        SetLastError(v16);
      }
      v25 = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenNone",
                             &v25,
                             v14);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 703LL;
        goto LABEL_17;
      }
    }
    v17 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
    if ( *((_BYTE *)this + 249) )
      v17 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
    v27 = 0LL;
    v18 = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v17, &v27, v10);
    v6 = v18;
    v19 = v27;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v18);
LABEL_30:
      if ( v19 )
        WindowsDeleteString(v19);
      goto LABEL_32;
    }
    v28 = 0LL;
    *(GUID *)&hstringHeader.Reserved.Reserved1 = v29;
    v20 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
            v25,
            newString,
            v27,
            (struct _GUID *)&hstringHeader,
            a2,
            &v28);
    v6 = v20;
    v21 = v28;
    if ( v20 >= 0 )
    {
      v20 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this + 32),
              0,
              (__int64)v28,
              1);
      v6 = v20;
      if ( v20 >= 0 )
      {
        v6 = 0;
LABEL_28:
        if ( v21 )
          (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenStatusApp *))(*(_QWORD *)v21 + 16LL))(v21);
        goto LABEL_30;
      }
      v22 = 719LL;
    }
    else
    {
      v22 = 717LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_28;
  }
  v9 = 694LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_32:
  if ( newString )
    WindowsDeleteString(newString);
LABEL_34:
  if ( v25 )
    WindowsDeleteString(v25);
  return v6;
}
