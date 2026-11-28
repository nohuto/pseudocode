/*
 * XREFs of sub_1804A5224 @ 0x1804A5224
 * Callers:
 *     sub_1804A60D8 @ 0x1804A60D8 (sub_1804A60D8.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802CDB40 @ 0x1802CDB40 (sub_1802CDB40.c)
 */

_QWORD *__fastcall sub_1804A5224(_QWORD *a1, int *a2, __int64 *a3)
{
  LPVOID v6; // rax
  LPVOID v7; // rbx
  __int64 v8; // rsi
  int v9; // edi

  *a1 = 0LL;
  v6 = sub_180114470(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1802CDB40((__int64)v6);
    *((_DWORD *)v7 + 4) = v9;
    *(_QWORD *)v7 = &off_1805EE828;
    *((_QWORD *)v7 + 3) = v8;
    sub_18001C714((__int64 *)v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
