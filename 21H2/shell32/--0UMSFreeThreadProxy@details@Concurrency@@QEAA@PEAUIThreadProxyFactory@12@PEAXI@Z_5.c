/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804EEAC4
 * Callers:
 *     sub_1804F0A2C @ 0x1804F0A2C (sub_1804F0A2C.c)
 * Callees:
 *     sub_1804EEB9C @ 0x1804EEB9C (sub_1804EEB9C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1804EEB9C(this, a2, a3);
  *(_QWORD *)this = off_1805F12B0;
  *((_QWORD *)this + 1) = off_1805F1288;
  *((_QWORD *)this + 2) = off_1805F11E8;
  *((_QWORD *)this + 4) = off_1805F11C0;
  *((_QWORD *)this + 5) = off_1805F1230;
  *((_QWORD *)this + 8) = off_1805F1210;
  *((_QWORD *)this + 22) = &off_1805F1130;
  *((_QWORD *)this + 30) = off_1805F1580;
  *((_QWORD *)this + 31) = off_1805F1600;
  *((_QWORD *)this + 32) = off_1805F15C8;
  *((_QWORD *)this + 33) = off_1805F1438;
  *((_QWORD *)this + 34) = off_1805F13E8;
  *((_QWORD *)this + 35) = off_1805F1528;
  *((_QWORD *)this + 36) = off_1805F14F8;
  _InterlockedIncrement(&dword_180703218);
  return this;
}
