/*
 * XREFs of sub_1801E22E0 @ 0x1801E22E0
 * Callers:
 *     sub_1801E72B0 @ 0x1801E72B0 (sub_1801E72B0.c)
 * Callees:
 *     ??0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z @ 0x18001212C (--0MultiWaitBlock@details@Concurrency@@QEAA@_K_N1@Z.c)
 *     sub_18010E75C @ 0x18010E75C (sub_18010E75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::MultiWaitBlock *__fastcall sub_1801E22E0(
        Concurrency::details::MultiWaitBlock *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF

  Concurrency::details::MultiWaitBlock::MultiWaitBlock(
    a1,
    (struct Concurrency::details::IThreadProxyFactory *)1,
    (void *)0xC,
    a4);
  *(_QWORD *)a1 = &off_1805D5998;
  *((_QWORD *)a1 + 2) = off_1805D5878;
  *((_QWORD *)a1 + 3) = off_1805D5AB8;
  *((_QWORD *)a1 + 4) = off_1805D5A80;
  *((_QWORD *)a1 + 7) = off_1805D5790;
  *((_QWORD *)a1 + 8) = off_1805D56D8;
  *((_QWORD *)a1 + 9) = off_1805D57C0;
  v6[0] = 8;
  v6[1] = 256;
  sub_18010E75C((__int64)v6);
  return a1;
}
