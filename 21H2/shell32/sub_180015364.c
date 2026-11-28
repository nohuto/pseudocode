/*
 * XREFs of sub_180015364 @ 0x180015364
 * Callers:
 *     sub_180015350 @ 0x180015350 (sub_180015350.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x1800153F8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180015364(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  Concurrency::details::UMSFreeThreadProxy *v6; // rax
  struct Concurrency::details::IThreadProxyFactory *v7; // rdx
  void *v8; // r8
  unsigned int v9; // r9d
  __int64 v10; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (Concurrency::details::UMSFreeThreadProxy *)sub_1800B8AC0(0x70uLL);
  if ( v6 )
    v10 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v6, v7, v8, v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a2, a3);
    if ( v5 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 48) + 40LL))(v10 + 48, 1LL);
  }
  return v5;
}
