/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x18032E994
 * Callers:
 *     BindCtx_CreateWithObjectParam_3 @ 0x18032EA18 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180331CC4 (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802F4544 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802F4AE0 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // r8
  unsigned int v7; // ebx
  CDummyUnknown *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( v5 )
    v6 = CDummyUnknown::CDummyUnknown(v5);
  else
    v6 = 0LL;
  v9 = v6;
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    SafeRelease<CDummyUnknown>(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
