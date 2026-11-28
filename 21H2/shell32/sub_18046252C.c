/*
 * XREFs of sub_18046252C @ 0x18046252C
 * Callers:
 *     sub_1804620D4 @ 0x1804620D4 (sub_1804620D4.c)
 * Callees:
 *     sub_1800AD340 @ 0x1800AD340 (sub_1800AD340.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046252C(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800AD340((_QWORD *)(a1 + 8));
  v3 = qword_180701B38;
  *(_QWORD *)a1 = &off_1805EB530;
  *v1 = off_1805EB578;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_BYTE *)(a1 + 48) = 0;
  *(_QWORD *)a1 = &off_1805EB778;
  *v1 = off_1805EB578;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  return result;
}
