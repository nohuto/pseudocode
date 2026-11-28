/*
 * XREFs of sub_1804EEF0C @ 0x1804EEF0C
 * Callers:
 *     sub_1804EED80 @ 0x1804EED80 (sub_1804EED80.c)
 *     sub_1804EEFB4 @ 0x1804EEFB4 (sub_1804EEFB4.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EEE50 @ 0x1804EEE50 (sub_1804EEE50.c)
 *     sub_1804F562C @ 0x1804F562C (sub_1804F562C.c)
 *     sub_18054A6C0 @ 0x18054A6C0 (sub_18054A6C0.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall sub_1804EEF0C(__int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  unsigned __int64 result; // rax

  sub_180034C18((__int64 *)(a1 + 304));
  *(_QWORD *)(a1 + 320) = off_1805F1640;
  v2 = *(void **)(a1 + 216);
  if ( v2 )
    sub_18054A6C0(v2);
  sub_1804EEE50((_QWORD *)(a1 + 64));
  v3 = (_QWORD *)(a1 + 48);
  if ( *(int *)(a1 + 56) >= 2 )
    v3 = *(_QWORD **)(a1 + 48);
  while ( 1 )
  {
    result = sub_1804F562C(a1 + 48);
    if ( (unsigned __int64)v3 >= result )
      break;
    if ( *v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
    ++v3;
  }
  if ( *(int *)(a1 + 56) > 1 )
    return o_free(*(_QWORD *)(a1 + 48));
  return result;
}
