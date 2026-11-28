/*
 * XREFs of sub_1800D26A8 @ 0x1800D26A8
 * Callers:
 *     sub_1800D2560 @ 0x1800D2560 (sub_1800D2560.c)
 * Callees:
 *     sub_18006BD68 @ 0x18006BD68 (sub_18006BD68.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D26A8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  sub_18006BD68(a1);
  v2 = qword_180701B38;
  *(_QWORD *)a1 = off_1805C14A8;
  *(_QWORD *)(a1 + 8) = off_1805C1460;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805C1430;
  *(_QWORD *)(a1 + 8) = off_1805C13E8;
  result = a1;
  *(_OWORD *)(a1 + 624) = xmmword_1806220A8;
  return result;
}
