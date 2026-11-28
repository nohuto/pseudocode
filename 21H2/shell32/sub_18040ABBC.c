/*
 * XREFs of sub_18040ABBC @ 0x18040ABBC
 * Callers:
 *     sub_18040BBC0 @ 0x18040BBC0 (sub_18040BBC0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x18040B098 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2.c)
 */

__int64 __fastcall sub_18040ABBC(_QWORD *a1)
{
  Concurrency::details::UMSFreeThreadProxy *v2; // rax
  struct Concurrency::details::IThreadProxyFactory *v3; // rdx
  void *v4; // r8
  unsigned int v5; // r9d
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall ***v10)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (Concurrency::details::UMSFreeThreadProxy *)sub_180114470(0x88uLL);
  if ( v2 )
  {
    v7 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v2, v3, v4, v5);
    v10 = 0LL;
    sub_1802081C4((__int64 *)&v10, v7);
    v8 = (__int64)v10;
    v6 = (**v10)(v10, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
