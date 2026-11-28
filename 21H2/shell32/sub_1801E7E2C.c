/*
 * XREFs of sub_1801E7E2C @ 0x1801E7E2C
 * Callers:
 *     sub_1801E7DE8 @ 0x1801E7DE8 (sub_1801E7DE8.c)
 *     sub_180441650 @ 0x180441650 (sub_180441650.c)
 *     sub_1804417B4 @ 0x1804417B4 (sub_1804417B4.c)
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     sub_1804426BC @ 0x1804426BC (sub_1804426BC.c)
 *     sub_180442AF4 @ 0x180442AF4 (sub_180442AF4.c)
 *     sub_180442E30 @ 0x180442E30 (sub_180442E30.c)
 *     sub_18044333C @ 0x18044333C (sub_18044333C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1801E7E2C(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree((LPVOID)a1[1]);
  CoTaskMemFree((LPVOID)a1[2]);
  CoTaskMemFree((LPVOID)a1[3]);
  CoTaskMemFree((LPVOID)a1[4]);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_OWORD *)a1 + 2) = 0LL;
}
