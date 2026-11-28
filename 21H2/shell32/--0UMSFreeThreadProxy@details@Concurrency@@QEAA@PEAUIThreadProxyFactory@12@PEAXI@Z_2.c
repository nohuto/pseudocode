/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x18040B098
 * Callers:
 *     sub_18040AAEC @ 0x18040AAEC (sub_18040AAEC.c)
 *     sub_18040ABBC @ 0x18040ABBC (sub_18040ABBC.c)
 * Callees:
 *     sub_18040AF30 @ 0x18040AF30 (sub_18040AF30.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18040AF30((__int64)this);
  *(_QWORD *)this = off_1805E7AC8;
  *((_QWORD *)this + 1) = off_1805E7AE8;
  *((_QWORD *)this + 2) = off_1805E7B28;
  *((_QWORD *)this + 5) = off_1805E7C80;
  *((_QWORD *)this + 13) = off_1805E7CF0;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
