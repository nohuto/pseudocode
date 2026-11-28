/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800137E4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180013770 (-CreateInstance@-$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ @ 0x18001385C (--0CImmersiveOpenWithUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveOpenWithUI,IUnknown,>(_QWORD *a1)
{
  CImmersiveOpenWithUI *v2; // rax
  CImmersiveOpenWithUI *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CImmersiveOpenWithUI *)operator new(0x798uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveOpenWithUI::CImmersiveOpenWithUI(v2);
    v4 = (**(__int64 (__fastcall ***)(CImmersiveOpenWithUI *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveOpenWithUI *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
