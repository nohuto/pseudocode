/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@PEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEAPEAVCFSTransfer@@@Z @ 0x180460ED4
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180468718 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CFilePlaceholderDownloadCallback@@QEAA@XZ @ 0x18046132C (--0CFilePlaceholderDownloadCallback@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x180466430 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer *>(
        CFilePlaceholderDownloadCallback **a1,
        _QWORD *a2)
{
  CFilePlaceholderDownloadCallback *v4; // rax
  int v5; // edi
  CFilePlaceholderDownloadCallback *v6; // rbx
  CFilePlaceholderDownloadCallback *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CFilePlaceholderDownloadCallback *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CFilePlaceholderDownloadCallback::CFilePlaceholderDownloadCallback(v4);
    v8 = v6;
    v9 = 0LL;
    v5 = CFilePlaceholderDownloadCallback::RuntimeClassInitialize(
           v6,
           (struct ITransferAdviseSink *)((*a2 + 16LL) & -(__int64)(*a2 != 0LL)));
    if ( v5 >= 0 )
    {
      if ( v6 )
        (*(void (__fastcall **)(CFilePlaceholderDownloadCallback *))(*(_QWORD *)v6 + 8LL))(v6);
      *a1 = v6;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
