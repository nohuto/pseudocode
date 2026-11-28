/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x180534C48
 * Callers:
 *     sub_180537260 @ 0x180537260 (sub_180537260.c)
 * Callees:
 *     sub_180534A2C @ 0x180534A2C (sub_180534A2C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180534A2C((__int64)this);
  *(_QWORD *)this = off_1805F2D38;
  *((_QWORD *)this + 1) = off_1805F2CA0;
  *((_QWORD *)this + 2) = off_1805F2D80;
  *((_QWORD *)this + 4) = off_1805F2BD0;
  *((_QWORD *)this + 5) = off_1805F2C08;
  *((_QWORD *)this + 6) = off_1805F2BB0;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  return this;
}
