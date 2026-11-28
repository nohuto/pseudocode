/*
 * XREFs of sub_1804157B0 @ 0x1804157B0
 * Callers:
 *     sub_18041579C @ 0x18041579C (sub_18041579C.c)
 *     sub_180415810 @ 0x180415810 (sub_180415810.c)
 *     sub_180415860 @ 0x180415860 (sub_180415860.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804157B0(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805E7FA0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  result = sub_18001757C((__int64 *)(a1 + 64));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
  {
    result = sub_1800664A4(v3);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
