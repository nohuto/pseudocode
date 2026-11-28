/*
 * XREFs of sub_180020BB0 @ 0x180020BB0
 * Callers:
 *     sub_180153E40 @ 0x180153E40 (sub_180153E40.c)
 *     sub_180311170 @ 0x180311170 (sub_180311170.c)
 * Callees:
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042A11C @ 0x18042A11C (sub_18042A11C.c)
 */

__int64 __fastcall sub_180020BB0(__int64 a1)
{
  __int64 v3; // rbx

  if ( *(_QWORD *)(a1 + 48) )
  {
    v3 = a1 - 64;
    *(_DWORD *)(a1 + 36) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 64LL))(a1 - 64);
    sub_18042A11C(v3, 0LL, 31LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    *(_QWORD *)(a1 + 56) = 0LL;
    sub_18006A938(a1 + 48);
  }
  return 0LL;
}
