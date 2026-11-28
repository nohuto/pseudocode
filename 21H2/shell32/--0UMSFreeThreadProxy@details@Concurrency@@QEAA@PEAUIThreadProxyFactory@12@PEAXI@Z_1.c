/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800BAF4C
 * Callers:
 *     sub_1800BAEA4 @ 0x1800BAEA4 (sub_1800BAEA4.c)
 * Callees:
 *     sub_1800BAFC8 @ 0x1800BAFC8 (sub_1800BAFC8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1800BAFC8(this, a2, a3);
  *(_QWORD *)this = off_1805C0738;
  *((_QWORD *)this + 1) = off_1805C0708;
  *((_QWORD *)this + 2) = off_1805C0668;
  *((_QWORD *)this + 3) = off_1805C05E0;
  *((_QWORD *)this + 4) = off_1805C05B8;
  *((_QWORD *)this + 5) = off_1805C0560;
  *((_QWORD *)this + 6) = off_1805C0530;
  *((_QWORD *)this + 13) = off_1805C0510;
  _InterlockedIncrement(&dword_180703218);
  return this;
}
