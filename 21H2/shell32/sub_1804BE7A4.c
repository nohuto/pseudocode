/*
 * XREFs of sub_1804BE7A4 @ 0x1804BE7A4
 * Callers:
 *     sub_1804C2274 @ 0x1804C2274 (sub_1804C2274.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804BDE38 @ 0x1804BDE38 (sub_1804BDE38.c)
 */

__int64 __fastcall sub_1804BE7A4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  v5 = sub_180114470(0x58uLL);
  v6 = 0LL;
  if ( v5 )
    v6 = sub_1804BDE38((__int64)v5, a4);
  v7 = SHTaskPoolQueueTask(1LL, 1LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
