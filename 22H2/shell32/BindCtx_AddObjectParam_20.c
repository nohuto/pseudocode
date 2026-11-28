/*
 * XREFs of BindCtx_AddObjectParam_20 @ 0x180541128
 * Callers:
 *     BindCtx_RegisterObjectParam_10 @ 0x180541228 (BindCtx_RegisterObjectParam_10.c)
 * Callees:
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180093294 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800932E8 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_20(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // r8
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a3
    || ((v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL
      ? (v5 = 0LL)
      : (v5 = CDummyUnknown::CDummyUnknown(v4)),
        (v8 = v5) != 0LL) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"Folder Enum Mode");
    SafeRelease<CDummyUnknown>(&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
