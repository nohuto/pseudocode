/*
 * XREFs of sub_18012F868 @ 0x18012F868
 * Callers:
 *     sub_18012F39C @ 0x18012F39C (sub_18012F39C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180416A10 @ 0x180416A10 (sub_180416A10.c)
 */

__int64 __fastcall sub_18012F868(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_180416A10(a1 + 8);
  v3 = qword_180701B38;
  *(_QWORD *)a1 = off_1805CCC48;
  *(_DWORD *)(a1 + 148) = 1;
  *v1 = off_1805CCB00;
  *(_QWORD *)(a1 + 16) = off_1805CCAD8;
  *(_QWORD *)(a1 + 24) = off_1805CCAB0;
  *(_QWORD *)(a1 + 32) = off_1805CCA88;
  *(_QWORD *)(a1 + 136) = off_1805CCB58;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1805CCBF8;
  *v1 = off_1805CCBA0;
  *(_QWORD *)(a1 + 16) = off_1805CCAD8;
  *(_QWORD *)(a1 + 24) = off_1805CCAB0;
  *(_QWORD *)(a1 + 32) = off_1805CCA88;
  *(_QWORD *)(a1 + 136) = off_1805CCC68;
  result = a1;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  return result;
}
