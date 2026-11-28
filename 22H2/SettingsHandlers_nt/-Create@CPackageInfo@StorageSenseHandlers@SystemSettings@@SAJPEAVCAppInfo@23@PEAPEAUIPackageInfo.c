/*
 * XREFs of ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x1801F9F28
 * Callers:
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x1801FACC0 (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 * Callees:
 *     ??0?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x1801FE8C8 (--0-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIAppInfo@Data.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::Create(
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a1,
        struct SystemSettings::DataModel::IPackageInfo **a2)
{
  struct SystemSettings::DataModel::IPackageInfo *v4; // rbx
  struct SystemSettings::DataModel::IPackageInfo *v5; // rax
  __int64 v6; // rdx
  struct SystemSettings::DataModel::IPackageInfo *v7; // rdi
  struct SystemSettings::DataModel::IPackageInfo *v8; // r8
  signed int v9; // edi
  __int64 v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  struct SystemSettings::DataModel::IPackageInfo *v13; // rcx

  *a2 = 0LL;
  v4 = 0LL;
  v5 = (struct SystemSettings::DataModel::IPackageInfo *)operator new(
                                                           0x28uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  v8 = 0LL;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_QWORD *)v5 + 3) = 1LL;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IPackageInfo>::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
    *((_QWORD *)v5 + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, __int64, _QWORD))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                            + 8LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        v6,
        0LL);
    *(_QWORD *)v7 = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `SystemSettings::DataModel::IPackageInfo'};
    *((_QWORD *)v7 + 1) = &SystemSettings::StorageSenseHandlers::CPackageInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_QWORD *)v7 + 4) = 0LL;
    v4 = v7;
    v8 = v7;
  }
  v9 = v8 == 0LL ? 0x8007000E : 0;
  if ( v8 )
  {
    v10 = *((_QWORD *)v4 + 4);
    if ( v10 )
    {
      *((_QWORD *)v4 + 4) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *((_QWORD *)v4 + 4) = 0LL;
    v9 = 0;
    v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = 0LL;
    if ( !v11
      || (v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>::Vector<SystemSettings::DataModel::IAppInfo *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::IAppInfo *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<SystemSettings::DataModel::IAppInfo *>>(v11)) == 0 )
    {
      v9 = -2147024882;
    }
    if ( v9 >= 0 )
    {
      *((_QWORD *)v4 + 4) = v12;
      v12 = 0LL;
    }
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v4 + 4) + 104LL))(
             *((_QWORD *)v4 + 4),
             a1);
      if ( v9 >= 0 )
      {
        v13 = v4;
        v4 = 0LL;
        *a2 = v13;
      }
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(struct SystemSettings::DataModel::IPackageInfo *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v9;
}
