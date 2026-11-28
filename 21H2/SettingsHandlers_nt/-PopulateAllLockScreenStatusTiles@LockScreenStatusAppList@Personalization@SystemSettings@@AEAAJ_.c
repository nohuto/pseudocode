/*
 * XREFs of ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010CB6C
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18010CDF4 (-RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180035DC0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Make@?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180042F44 (-Make@-$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredi.c)
 *     ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z @ 0x18010D458 (-AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 (__fastcall *v15)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **); // rsi
  struct lockframework::ILockScreenSettingsTileData *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // r14d
  int v20; // eax
  __int64 (__fastcall *v21)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **); // r15
  struct lockframework::ILockScreenSettingsTileData *v22; // rcx
  int v23; // eax
  struct lockframework::ILockScreenSettingsTileData *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-30h]
  unsigned int v27; // [rsp+28h] [rbp-28h] BYREF
  char **v28; // [rsp+30h] [rbp-20h]
  int v29; // [rsp+38h] [rbp-18h]
  struct lockframework::ILockScreenSettingsTileData *v30[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char *v32; // [rsp+88h] [rbp+38h] BYREF
  __int64 v33; // [rsp+90h] [rbp+40h] BYREF

  if ( !a2 && *((_QWORD *)this + 32) )
    return 0LL;
  v4 = (__int64 *)((char *)this + 256);
  v5 = *((_QWORD *)this + 32);
  if ( !v5 )
  {
    v6 = Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>::Make(v4);
    if ( v6 < 0 )
    {
      v7 = 577LL;
      goto LABEL_7;
    }
LABEL_10:
    v33 = 0LL;
    v8 = (__int64 *)*((_QWORD *)this + 33);
    v9 = *v8;
    if ( *((_BYTE *)this + 249) )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 56))(v8, &v33);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v12 = 583LL;
        goto LABEL_34;
      }
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 48))(v8, &v33);
      v6 = v13;
      if ( v13 < 0 )
      {
        v11 = (unsigned int)v13;
        v12 = 587LL;
        goto LABEL_34;
      }
    }
    LODWORD(v32) = 0;
    v26 = v33;
    v28 = &v32;
    v29 = 0;
    v30[0] = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v27);
    *(_DWORD *)v28 = v14;
    if ( v14 >= 0 && v27 )
    {
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **))(*(_QWORD *)v26 + 48LL);
      v16 = v30[0];
      if ( v30[0] )
      {
        v30[0] = 0LL;
        (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v17 = v15(v26, 0LL, v30);
      *(_DWORD *)v28 = v17;
    }
    v18 = 0;
    v19 = v27;
    while ( *(int *)v28 >= 0 && v18 != v19 )
    {
      v20 = SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(this, v30[0]);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x251,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v20);
      ++v18;
      if ( *(int *)v28 >= 0 && v18 < v27 )
      {
        v21 = *(__int64 (__fastcall **)(__int64, _QWORD, struct lockframework::ILockScreenSettingsTileData **))(*(_QWORD *)v26 + 48LL);
        v22 = v30[0];
        if ( v30[0] )
        {
          v30[0] = 0LL;
          (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        v23 = v21(v26, v18, v30);
        *(_DWORD *)v28 = v23;
      }
    }
    v24 = v30[0];
    if ( v30[0] )
    {
      v30[0] = 0LL;
      (*(void (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v6 = (int)v32;
    if ( (int)v32 >= 0 )
    {
      v6 = 0;
LABEL_36:
      v25 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      return (unsigned int)v6;
    }
    v11 = (unsigned int)v32;
    v12 = 595LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v11);
    goto LABEL_36;
  }
  v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v5);
  if ( v6 >= 0 )
    goto LABEL_10;
  v7 = 573LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
