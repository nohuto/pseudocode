/*
 * XREFs of sub_1804EDEA0 @ 0x1804EDEA0
 * Callers:
 *     sub_1804EDF30 @ 0x1804EDF30 (sub_1804EDF30.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_1804EDEA0(__int64 a1)
{
  __int64 v2; // rcx
  _UNKNOWN **result; // rax

  *(_QWORD *)a1 = off_1805F0E58;
  *(_QWORD *)(a1 + 24) = off_1805F0E30;
  *(_QWORD *)(a1 + 32) = off_1805F0EB8;
  *(_QWORD *)(a1 + 40) = off_1805F0E80;
  *(_QWORD *)(a1 + 48) = off_1805F0E08;
  v2 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *(int *)(a1 + 72) >= 0 )
    OleUninitialize();
  result = &off_1805CEFE0;
  *(_QWORD *)a1 = &off_1805CEFE0;
  return result;
}
