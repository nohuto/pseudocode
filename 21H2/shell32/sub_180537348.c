/*
 * XREFs of sub_180537348 @ 0x180537348
 * Callers:
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x180534CC0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7.c)
 */

__int64 __fastcall sub_180537348(
        struct Concurrency::details::IThreadProxyFactory *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  unsigned int v6; // edi
  Concurrency::details::UMSFreeThreadProxy *v7; // rax
  void *v8; // r8
  Concurrency::details::UMSFreeThreadProxy *v9; // rbx

  *a4 = 0LL;
  v6 = -2147024882;
  v7 = (Concurrency::details::UMSFreeThreadProxy *)sub_180114470(0x90uLL);
  if ( v7 )
    v9 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v7, a1, v8);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v6 = (**(__int64 (__fastcall ***)(Concurrency::details::UMSFreeThreadProxy *, const IID *, _QWORD *))v9)(
           v9,
           &stru_18061F440,
           a4);
    (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v6;
}
