/*
 * XREFs of sub_18000CCE0 @ 0x18000CCE0
 * Callers:
 *     sub_18000CC20 @ 0x18000CC20 (sub_18000CC20.c)
 *     sub_1802B8710 @ 0x1802B8710 (sub_1802B8710.c)
 * Callees:
 *     sub_18000CDCC @ 0x18000CDCC (sub_18000CDCC.c)
 *     sub_18000CE38 @ 0x18000CE38 (sub_18000CE38.c)
 *     sub_1800BA2FC @ 0x1800BA2FC (sub_1800BA2FC.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000CCE0(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rax
  void *v8; // rdi

  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_QWORD *)a1 = off_1805AE8E0;
  *(_BYTE *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 8) = off_1805AE8A0;
  *(_DWORD *)(a1 + 36) = 1;
  *(_QWORD *)(a1 + 16) = off_1805AE870;
  *(_BYTE *)(a1 + 66) = 1;
  *(_QWORD *)(a1 + 24) = off_1805AE850;
  memset((void *)(a1 + 72), 0, 0x7E0uLL);
  *(_QWORD *)(a1 + 40) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  SHGetThreadRef((IUnknown **)(a1 + 56));
  sub_1800BA2FC();
  v7 = sub_18000CE38(a2);
  v8 = (void *)v7;
  if ( v7 && (int)sub_18000CDCC(a1, (unsigned __int16)word_18070071E, v7) < 0 )
    GlobalFree(v8);
  return a1;
}
