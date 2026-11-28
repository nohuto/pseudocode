/*
 * XREFs of sub_1801FFDDC @ 0x1801FFDDC
 * Callers:
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_180212904 @ 0x180212904 (sub_180212904.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DCF6C @ 0x1801DCF6C (sub_1801DCF6C.c)
 *     sub_1801DD1EC @ 0x1801DD1EC (sub_1801DD1EC.c)
 *     sub_1801DFC28 @ 0x1801DFC28 (sub_1801DFC28.c)
 *     sub_1802013A0 @ 0x1802013A0 (sub_1802013A0.c)
 */

// Hidden C++ exception states: #wind=1
char *sub_1801FFDDC(char *a1, __int64 a2, __int64 a3, ...)
{
  _WORD *v6; // r9
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, a3);
  sub_1801DCF6C((__int64)va);
  memset(a1, 0, 0x68uLL);
  *(_DWORD *)a1 = *(_DWORD *)(a2 + 4);
  *((_WORD *)a1 + 2) = *(_WORD *)(a2 + 56);
  *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 48);
  if ( (unsigned __int8)sub_1802013A0(0LL, 0LL, a1 + 104) )
    *((_QWORD *)a1 + 2) = a1 + 104;
  *((_QWORD *)a1 + 3) = *(_QWORD *)(a2 + 120);
  if ( (unsigned __int8)sub_1802013A0(*(_QWORD *)(a2 + 136), a1 + 32, a1 + 168) )
    *((_QWORD *)a1 + 5) = a1 + 168;
  v6 = *(_WORD **)(a2 + 16);
  if ( v6 && *v6 )
  {
    sub_1801DFC28(a1 + 296, 96LL);
    *((_QWORD *)a1 + 6) = a1 + 296;
  }
  *((_WORD *)a1 + 28) = *(_WORD *)(a3 + 24);
  *((_QWORD *)a1 + 8) = *(_QWORD *)(a3 + 8);
  if ( qword_180705580 )
    *((_QWORD *)a1 + 9) = qword_180705580();
  if ( (unsigned __int8)sub_1802013A0(*(_QWORD *)a3, a1 + 80, a1 + 232) )
    *((_QWORD *)a1 + 11) = a1 + 232;
  *((_QWORD *)a1 + 12) = *(_QWORD *)(a3 + 16);
  sub_1801DD1EC((__int64)va);
  return a1;
}
