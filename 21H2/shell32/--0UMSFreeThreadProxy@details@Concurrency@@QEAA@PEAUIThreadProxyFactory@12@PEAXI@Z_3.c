/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x18040B0F4
 * Callers:
 *     sub_18040AC4C @ 0x18040AC4C (sub_18040AC4C.c)
 *     sub_18040AD1C @ 0x18040AD1C (sub_18040AD1C.c)
 * Callees:
 *     sub_18040AFE4 @ 0x18040AFE4 (sub_18040AFE4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18040AFE4((__int64)this);
  *(_QWORD *)this = off_1805E7D40;
  *((_QWORD *)this + 1) = off_1805E7D60;
  *((_QWORD *)this + 2) = off_1805E7B58;
  *((_QWORD *)this + 5) = off_1805E7B88;
  *((_QWORD *)this + 13) = off_1805E7BF8;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
