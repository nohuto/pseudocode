/*
 * XREFs of ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180093FF4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093F80 (-CreateInstance@-$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x180029218 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ??0CApplicationPreLaunch@@QEAA@XZ @ 0x18009408C (--0CApplicationPreLaunch@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationPreLaunch,IUnknown,>(_QWORD *a1)
{
  CApplicationPreLaunch *v2; // rax
  CApplicationPreLaunch *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CApplicationPreLaunch *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CApplicationPreLaunch::CApplicationPreLaunch(v2);
    v4 = CApplicationPreLaunch::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CApplicationPreLaunch *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CApplicationPreLaunch *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
