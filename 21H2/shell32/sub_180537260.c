/*
 * XREFs of sub_180537260 @ 0x180537260
 * Callers:
 *     sub_18051F218 @ 0x18051F218 (sub_18051F218.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180534C48 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6.c)
 *     sub_180535864 @ 0x180535864 (sub_180535864.c)
 *     sub_180535940 @ 0x180535940 (sub_180535940.c)
 */

__int64 __fastcall sub_180537260(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _QWORD *a6)
{
  int v10; // edi
  Concurrency::details::UMSFreeThreadProxy *v11; // rax
  struct Concurrency::details::IThreadProxyFactory *v12; // rdx
  void *v13; // r8
  Concurrency::details::UMSFreeThreadProxy *v14; // rbx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (Concurrency::details::UMSFreeThreadProxy *)sub_180114470(0xF0uLL);
  if ( v11 )
    v14 = Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(v11, v12, v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v10 = sub_180535864((__int64)v14, a3, a4);
    if ( v10 >= 0 )
    {
      v16[0] = a1;
      v16[1] = a2;
      v10 = sub_180535940((__int64)v14, v16);
      if ( v10 >= 0 )
        v10 = (**(__int64 (__fastcall ***)(Concurrency::details::UMSFreeThreadProxy *, const IID *, _QWORD *))v14)(
                v14,
                &stru_18061F440,
                a6);
    }
    (*(void (__fastcall **)(Concurrency::details::UMSFreeThreadProxy *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v10;
}
