/*
 * XREFs of BindCtx_AddObjectParam_2 @ 0x180326A88
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x180326B04 (BindCtx_CreateWithObjectParam_2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x1802F2384 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1802F2920 (--0CDummyUnknown@@QEAA@XZ.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_2(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
    v5 = CDummyUnknown::CDummyUnknown(v4);
  else
    v5 = 0LL;
  v8 = v5;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"BindApplicationAsFolder");
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
