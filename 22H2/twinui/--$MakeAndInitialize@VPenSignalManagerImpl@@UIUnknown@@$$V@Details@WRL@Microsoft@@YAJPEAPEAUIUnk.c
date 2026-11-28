/*
 * XREFs of ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005A538
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005A390 (-CreateInstance@-$SimpleClassFactory@VPenSignalManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??0PenSignalManagerImpl@@QEAA@XZ @ 0x18005A404 (--0PenSignalManagerImpl@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ @ 0x18005AFC8 (-RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<PenSignalManagerImpl,IUnknown,>(_QWORD *a1)
{
  PenSignalManagerImpl *v2; // rax
  PenSignalManagerImpl *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (PenSignalManagerImpl *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = PenSignalManagerImpl::PenSignalManagerImpl(v2);
    v4 = PenSignalManagerImpl::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(PenSignalManagerImpl *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(PenSignalManagerImpl *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
