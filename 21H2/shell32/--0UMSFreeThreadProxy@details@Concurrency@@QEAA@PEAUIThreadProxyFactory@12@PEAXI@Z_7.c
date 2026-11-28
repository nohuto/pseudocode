/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x180534CC0
 * Callers:
 *     sub_180537348 @ 0x180537348 (sub_180537348.c)
 * Callees:
 *     sub_1803E4100 @ 0x1803E4100 (sub_1803E4100.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1803E4100((__int64)this, (__int64)a2);
  *(_QWORD *)this = &off_1805F2DB0;
  *((_QWORD *)this + 1) = off_1805E4E08;
  *((_QWORD *)this + 2) = off_1805E4DE8;
  *((_QWORD *)this + 3) = off_1805E4D08;
  *((_QWORD *)this + 4) = off_1805E4CD0;
  *((_QWORD *)this + 5) = off_1805E4D50;
  *((_QWORD *)this + 6) = off_1805E4D30;
  *((_QWORD *)this + 17) = L"cut";
  return this;
}
