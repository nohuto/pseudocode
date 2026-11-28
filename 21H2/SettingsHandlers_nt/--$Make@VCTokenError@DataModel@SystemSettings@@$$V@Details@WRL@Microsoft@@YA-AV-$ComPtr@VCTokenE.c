/*
 * XREFs of ??$Make@VCTokenError@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTokenError@DataModel@SystemSettings@@@12@XZ @ 0x180083214
 * Callers:
 *     ?CreateInstance@CTokenError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180076A30 (-CreateInstance@CTokenError@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingIte.c)
 * Callees:
 *     ??0CTokenError@DataModel@SystemSettings@@QEAA@XZ @ 0x18007C694 (--0CTokenError@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CTokenError **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CTokenError,>(
        SystemSettings::DataModel::CTokenError **a1)
{
  SystemSettings::DataModel::CTokenError *v2; // rax
  SystemSettings::DataModel::CTokenError *v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CTokenError *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CTokenError::CTokenError(v2);
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CTokenError *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
