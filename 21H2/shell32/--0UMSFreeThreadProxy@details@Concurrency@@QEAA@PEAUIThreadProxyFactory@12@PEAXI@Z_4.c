/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x18041CACC
 * Callers:
 *     sub_18041CA1C @ 0x18041CA1C (sub_18041CA1C.c)
 * Callees:
 *     sub_18041882C @ 0x18041882C (sub_18041882C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18041882C((__int64)this);
  *(_QWORD *)this = &off_1805E8A60;
  *((_QWORD *)this + 1) = off_1805E8A80;
  *((_QWORD *)this + 2) = off_1805E8450;
  *((_QWORD *)this + 3) = off_1805E8478;
  *((_QWORD *)this + 4) = off_1805E84A0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
