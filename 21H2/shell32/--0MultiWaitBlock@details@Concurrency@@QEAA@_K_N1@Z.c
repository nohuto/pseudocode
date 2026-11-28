/*
 * XREFs of ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C
 * Callers:
 *     sub_180012070 @ 0x180012070 (sub_180012070.c)
 *     sub_1801E22E0 @ 0x1801E22E0 (sub_1801E22E0.c)
 *     sub_180310824 @ 0x180310824 (sub_180310824.c)
 *     sub_18031091C @ 0x18031091C (sub_18031091C.c)
 *     sub_1803109AC @ 0x1803109AC (sub_1803109AC.c)
 *     sub_18033C528 @ 0x18033C528 (sub_18033C528.c)
 *     sub_18034FE7C @ 0x18034FE7C (sub_18034FE7C.c)
 *     sub_180358E7C @ 0x180358E7C (sub_180358E7C.c)
 *     sub_1803E3934 @ 0x1803E3934 (sub_1803E3934.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180012224 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 */

Concurrency::details::MultiWaitBlock *__fastcall Concurrency::details::MultiWaitBlock::MultiWaitBlock(
        Concurrency::details::MultiWaitBlock *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3,
        unsigned int a4)
{
  int v5; // esi
  int v6; // edi
  Concurrency::details::MultiWaitBlock *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &off_1805C0928;
  v5 = (int)a3;
  v6 = (int)a2;
  Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
    (Concurrency::details::MultiWaitBlock *)((char *)this + 16),
    a2,
    a3,
    a4);
  *((_DWORD *)this + 48) = -1;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *(_QWORD *)this = &off_1805AFA90;
  *((_QWORD *)this + 2) = off_1805AF970;
  *((_QWORD *)this + 3) = off_1805AF948;
  *((_QWORD *)this + 4) = off_1805AF910;
  *((_QWORD *)this + 7) = off_1805AF8E0;
  *((_QWORD *)this + 8) = off_1805AF828;
  *((_QWORD *)this + 9) = off_1805AF770;
  result = this;
  *((_DWORD *)this + 38) = v6;
  *((_DWORD *)this + 52) = v5;
  *((_DWORD *)this + 49) = 1;
  *((_DWORD *)this + 36) = 16;
  return result;
}
