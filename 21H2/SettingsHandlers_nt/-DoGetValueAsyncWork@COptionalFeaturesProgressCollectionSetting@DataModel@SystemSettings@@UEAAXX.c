/*
 * XREFs of ?DoGetValueAsyncWork@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801644A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180162FD4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeaturesAdminHelper@@XZ @ 0x180163044 (-getAdminHelper@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAPEAUIOptionalFeatu.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this)
{
  _QWORD *v1; // rbx
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *Current; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  char *v5; // rcx
  __int64 v6; // rsi
  SystemSettings::DataModel::COptionalFeaturesStateSingleton *v7; // rax
  struct IOptionalFeaturesAdminHelper *AdminHelper; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rcx
  char *v12; // rcx
  __int64 v13; // rcx
  char *v14; // rcx
  __int64 v15; // rcx
  int v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  v18 = 0LL;
  v1 = 0LL;
  v17 = 0LL;
  v16 = 0;
  Current = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
  if ( SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(Current) )
  {
    v1 = operator new(0x28uLL);
    v1[1] = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vbtable';
    *v1 = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
    v1[4] = &CCbsIUnknownImpl<ICbsSessionObserverListener,>::`vftable'{for `ICbsSessionObserverListener'};
    v3 = *(int *)(v1[1] + 4LL);
    *(_DWORD *)((char *)v1 + v3 + 4) = v3 - 24;
    *((_DWORD *)v1 + 4) = 1;
    *v1 = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `CCbsIUnknownImpl<ICbsSessionObserverListener,>'};
    *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &SystemSettings::OptionalFeatures::CCbsSessionListener::`vftable'{for `ICbsSessionObserverListener'};
    v4 = *(int *)(v1[1] + 4LL);
    *(_DWORD *)((char *)v1 + v4 + 4) = v4 - 24;
    v5 = (char *)v1 + *(int *)(v1[1] + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *(int *)(v1[1] + 4LL);
    v7 = SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    AdminHelper = SystemSettings::DataModel::COptionalFeaturesStateSingleton::getAdminHelper(v7);
    v9 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( (*(int (__fastcall **)(struct IOptionalFeaturesAdminHelper *, __int64, __int64, __int64 *))(*(_QWORD *)AdminHelper + 40LL))(
           AdminHelper,
           16LL,
           (__int64)v1 + v6 + 8,
           &v18) >= 0 )
    {
      while ( 1 )
      {
        v10 = v18;
        v11 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v10 + 24LL))(
               v10,
               1LL,
               &v17,
               &v16)
          || !v16 )
        {
          break;
        }
        v12 = (char *)v1 + *(int *)(v1[1] + 4LL) + 8;
        (*(void (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v17, 16LL);
      }
    }
  }
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( v1 )
  {
    v14 = (char *)v1 + *(int *)(v1[1] + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
