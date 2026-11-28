/*
 * XREFs of ??$Make@VFixMsa@CDPDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VFixMsa@CDPDataModel@SystemSettings@@@12@XZ @ 0x18008E3B4
 * Callers:
 *     ?CreateInstance@FixMsa@CDPDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18008E440 (-CreateInstance@FixMsa@CDPDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISet.c)
 * Callees:
 *     ??0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ @ 0x18008E4D8 (--0FixMsa@CDPDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::CDPDataModel::FixMsa,>(__int64 *a1)
{
  SystemSettings::CDPDataModel::FixMsa *v2; // rax
  __int64 fixed; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::CDPDataModel::FixMsa *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    fixed = SystemSettings::CDPDataModel::FixMsa::FixMsa(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = fixed;
  }
  return a1;
}
