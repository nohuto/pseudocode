/*
 * XREFs of sub_1805665D0 @ 0x1805665D0
 * Callers:
 *     sub_180160A30 @ 0x180160A30 (sub_180160A30.c)
 *     sub_180160A40 @ 0x180160A40 (sub_180160A40.c)
 *     sub_180160A50 @ 0x180160A50 (sub_180160A50.c)
 *     sub_180160A60 @ 0x180160A60 (sub_180160A60.c)
 *     sub_180160A70 @ 0x180160A70 (sub_180160A70.c)
 *     sub_1805589E0 @ 0x1805589E0 (sub_1805589E0.c)
 *     sub_1805751F0 @ 0x1805751F0 (sub_1805751F0.c)
 *     sub_180576FF8 @ 0x180576FF8 (sub_180576FF8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805665D0(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[14]-- == 1;
  result = (unsigned int)a1[14];
  if ( v1 )
  {
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 64LL))(a1, 0LL);
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
