/*
 * XREFs of ?CreateInstance@CNarratorVoicesSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180069420
 * Callers:
 *     <none>
 * Callees:
 *     ??0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800692F0 (--0CNarratorVoicesSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CNarratorVoicesSetting *v5; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v6; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v7; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CNarratorVoicesSetting *)operator new(
                                                              0x178uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CNarratorVoicesSetting::CNarratorVoicesSetting(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
      *((_QWORD *)v6 + 12) = a1;
      v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CNarratorVoicesSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorVoicesSetting *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v4;
}
