/*
 * XREFs of ?CreateInstance@CAccessPointListSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800989E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800986DC (--0CAccessPointListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0x1C30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CAccessPointListSetting::CAccessPointListSetting(v5);
    if ( v6 )
    {
      if ( a1 )
        v6[15].Ptr = a1[5];
      v6[16].Ptr = a1;
      v7 = v6 + 4;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6[4].Ptr)(
             v6 + 4,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
    }
  }
  return v4;
}
