/*
 * XREFs of sub_18043BD48 @ 0x18043BD48
 * Callers:
 *     sub_18043D7B0 @ 0x18043D7B0 (sub_18043D7B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDF30 @ 0x1802CDF30 (sub_1802CDF30.c)
 */

__int64 *__fastcall sub_18043BD48(__int64 *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx

  *a1 = 0LL;
  v4 = sub_180114470(0x18uLL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v7 = qword_180701B38;
    *((_DWORD *)v4 + 3) = 1;
    *v4 = &off_1805E9CF8;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5[2] = v6;
    *v5 = &off_1805E9D30;
    if ( *a1 )
      sub_1802CDF30(*a1);
    *a1 = (__int64)v5;
  }
  return a1;
}
