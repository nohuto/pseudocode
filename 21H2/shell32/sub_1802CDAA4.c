/*
 * XREFs of sub_1802CDAA4 @ 0x1802CDAA4
 * Callers:
 *     sub_1802CE630 @ 0x1802CE630 (sub_1802CE630.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDB40 @ 0x1802CDB40 (sub_1802CDB40.c)
 */

_QWORD *__fastcall sub_1802CDAA4(_QWORD *a1, int *a2, __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  int v9; // esi

  *a1 = 0LL;
  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1802CDB40(v6);
    *v7 = &off_1805DB288;
    v7[2] = v8;
    sub_18001C714(v7 + 2);
    *((_DWORD *)v7 + 6) = v9;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
