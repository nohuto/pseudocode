/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x1800153F8
 * Callers:
 *     sub_180015364 @ 0x180015364 (sub_180015364.c)
 * Callees:
 *     sub_180015474 @ 0x180015474 (sub_180015474.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180015474(this, a2, a3);
  *(_QWORD *)this = off_1805B04A8;
  *((_QWORD *)this + 1) = off_1805B0478;
  *((_QWORD *)this + 2) = off_1805B03D8;
  *((_QWORD *)this + 3) = off_1805B0350;
  *((_QWORD *)this + 4) = off_1805B0328;
  *((_QWORD *)this + 5) = off_1805B02D0;
  *((_QWORD *)this + 6) = off_1805B02A0;
  *((_QWORD *)this + 13) = off_1805B0280;
  _InterlockedIncrement(&dword_180703218);
  return this;
}
