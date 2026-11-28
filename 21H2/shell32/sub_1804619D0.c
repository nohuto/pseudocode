/*
 * XREFs of sub_1804619D0 @ 0x1804619D0
 * Callers:
 *     sub_1804C8330 @ 0x1804C8330 (sub_1804C8330.c)
 *     sub_1804C9630 @ 0x1804C9630 (sub_1804C9630.c)
 *     sub_1804CAB9C @ 0x1804CAB9C (sub_1804CAB9C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 */

_BOOL8 __fastcall sub_1804619D0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  BOOL v5; // ebx
  HKEY v6; // rax
  HKEY v7; // rsi

  v5 = 0;
  v6 = (HKEY)sub_180461D60(a1, a2, 0LL, 0xFFFFFFFFLL);
  v7 = v6;
  if ( v6 )
  {
    v5 = RegDeleteValueW(v6, a3) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v7);
  }
  return v5;
}
