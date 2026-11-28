/*
 * XREFs of ??$MakeAndInitialize@VCAudioFlyoutController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180092DE4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180092D70 (-CreateInstance@-$SimpleClassFactory@VCAudioFlyoutController@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180041740 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ??0CAudioFlyoutController@@QEAA@XZ @ 0x180092E7C (--0CAudioFlyoutController@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAudioFlyoutController,IUnknown,>(_QWORD *a1)
{
  CAudioFlyoutController *v2; // rax
  CAudioFlyoutController *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CAudioFlyoutController *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CAudioFlyoutController::CAudioFlyoutController(v2);
    v4 = CAudioFlyoutController::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CAudioFlyoutController *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CAudioFlyoutController *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
