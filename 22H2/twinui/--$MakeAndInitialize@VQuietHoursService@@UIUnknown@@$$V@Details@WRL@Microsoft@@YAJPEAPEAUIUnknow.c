/*
 * XREFs of ??$MakeAndInitialize@VQuietHoursService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008C5D4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008C560 (-CreateInstance@-$SimpleClassFactory@VQuietHoursService@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??0QuietHoursService@@QEAA@XZ @ 0x18008C674 (--0QuietHoursService@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<QuietHoursService,IUnknown,>(_QWORD *a1)
{
  QuietHoursService *v2; // rax
  unsigned int v3; // edi
  QuietHoursService *v5; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = (QuietHoursService *)operator new(0x1C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v5 = QuietHoursService::QuietHoursService(v2);
    v3 = (**(__int64 (__fastcall ***)(QuietHoursService *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(QuietHoursService *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
