/*
 * XREFs of sub_1802A5EF0 @ 0x1802A5EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A4810 @ 0x1802A4810 (sub_1802A4810.c)
 */

__int64 __fastcall sub_1802A5EF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180114470(0x58uLL);
  if ( v6 )
    v7 = sub_1802A4810((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7)(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
