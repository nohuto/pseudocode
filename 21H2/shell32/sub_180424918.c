/*
 * XREFs of sub_180424918 @ 0x180424918
 * Callers:
 *     sub_180425A60 @ 0x180425A60 (sub_180425A60.c)
 *     sub_180427AB4 @ 0x180427AB4 (sub_180427AB4.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180424D28 @ 0x180424D28 (sub_180424D28.c)
 */

__int64 *__fastcall sub_180424918(__int64 *a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = sub_180114470(0x38uLL);
  if ( v2 )
  {
    v3 = sub_180424D28(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
