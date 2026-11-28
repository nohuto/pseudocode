/*
 * XREFs of ??$Make@VCWcmListener@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x1801E4790
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x18009FAA0 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??0CWcmListener@@QEAA@XZ @ 0x1801E0B60 (--0CWcmListener@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
CWcmListener **__fastcall Microsoft::WRL::Details::Make<CWcmListener,>(CWcmListener **a1)
{
  CWcmListener *v2; // rax
  CWcmListener *v3; // rdi

  *a1 = 0LL;
  v2 = (CWcmListener *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CWcmListener::CWcmListener(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
