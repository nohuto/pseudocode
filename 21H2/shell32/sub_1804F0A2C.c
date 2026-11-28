/*
 * XREFs of sub_1804F0A2C @ 0x1804F0A2C
 * Callers:
 *     sub_1804F5650 @ 0x1804F5650 (sub_1804F5650.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804EEAC4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 *     sub_1804EF170 @ 0x1804EF170 (sub_1804EF170.c)
 */

__int64 __fastcall sub_1804F0A2C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  Concurrency::details::UMSFreeThreadProxy *v7; // rax
  struct Concurrency::details::IThreadProxyFactory *v8; // rdx
  void *v9; // r8
  Concurrency::details::UMSFreeThreadProxy *v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (Concurrency::details::UMSFreeThreadProxy *)sub_1800B8AC0(0x150uLL);
  if ( v7 )
    v10 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v6 = (**(__int64 (__fastcall ***)(Concurrency::details::UMSFreeThreadProxy *, __int64, _QWORD *))v10)(v10, a2, a3);
    if ( v6 )
      sub_1804EF170(v10);
  }
  return v6;
}
