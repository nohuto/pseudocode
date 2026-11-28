/*
 * XREFs of ??$MakeAndInitialize@VClickNote@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005A9F8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A830 (-CreateInstance@-$SimpleClassFactory@VClickNote@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUI.c)
 * Callees:
 *     ??0ClickNote@@QEAA@XZ @ 0x18005A8A4 (--0ClickNote@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ClickNote@@QEAAJXZ @ 0x18005CBB0 (-RuntimeClassInitialize@ClickNote@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ClickNote,IUnknown,>(_QWORD *a1)
{
  ClickNote *v2; // rax
  ClickNote *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (ClickNote *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = ClickNote::ClickNote(v2);
    v4 = ClickNote::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(ClickNote *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(ClickNote *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
