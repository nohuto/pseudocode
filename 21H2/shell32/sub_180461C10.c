/*
 * XREFs of sub_180461C10 @ 0x180461C10
 * Callers:
 *     sub_1804BA1CC @ 0x1804BA1CC (sub_1804BA1CC.c)
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 */

__int64 __fastcall sub_180461C10(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  HKEY v6; // rax
  HKEY v7; // rsi

  v5 = 0;
  v6 = (HKEY)sub_180461D60(a1, a2, 0LL, 0xFFFFFFFFLL);
  v7 = v6;
  if ( v6 )
  {
    LOBYTE(v5) = RegQueryValueExW(v6, a3, 0LL, 0LL, 0LL, 0LL) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v7);
  }
  return v5;
}
