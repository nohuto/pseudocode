/*
 * XREFs of ?CreateInstance@CInBoxATRegBoolSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180066CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004964C (--0CInBoxATRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegBoolSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v5; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v6; // rbx
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v7; // rax
  SystemSettings::DataModel::CInBoxATRegBoolSetting *v8; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CInBoxATRegBoolSetting *)operator new(
                                                              0xF8uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0xF8uLL);
    v7 = SystemSettings::DataModel::CInBoxATRegBoolSetting::CInBoxATRegBoolSetting(v6);
    v8 = v7;
    if ( v7 )
    {
      if ( a1 )
        *((_QWORD *)v7 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v7 + 12) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInBoxATRegBoolSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
             v7,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CInBoxATRegBoolSetting *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v4;
}
