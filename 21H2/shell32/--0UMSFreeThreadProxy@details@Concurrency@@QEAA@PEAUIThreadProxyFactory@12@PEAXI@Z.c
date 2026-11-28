/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180012224
 * Callers:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_1803EE6B4 @ 0x1803EE6B4 (sub_1803EE6B4.c)
 * Callees:
 *     sub_18006ACB0 @ 0x18006ACB0 (sub_18006ACB0.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18006ACB0(this, a2, a3);
  *(_QWORD *)this = &off_1805AFBD8;
  *((_QWORD *)this + 1) = &off_1805AFBB0;
  *((_QWORD *)this + 2) = &off_1805AFB78;
  return this;
}
