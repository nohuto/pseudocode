/*
 * XREFs of ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z @ 0x1802C8BAC
 * Callers:
 *     SHCreateTransferFallback @ 0x1802CA6A0 (SHCreateTransferFallback.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CTransferFallback@@QEAA@XZ @ 0x1802C8D94 (--0CTransferFallback@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x1802C8E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  CTransferFallback *v4; // rax
  unsigned int v5; // edi
  CTransferFallback *v6; // rbx

  *a1 = 0LL;
  v4 = (CTransferFallback *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CTransferFallback::CTransferFallback(v4);
    Microsoft::WRL::ComPtr<IShellItem>::operator=((char *)v6 + 24, *a2);
    v5 = (**(__int64 (__fastcall ***)(CTransferFallback *, GUID *, _QWORD *))v6)(
           v6,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           a1);
    (*(void (__fastcall **)(CTransferFallback *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
