/*
 * XREFs of sub_18046C248 @ 0x18046C248
 * Callers:
 *     sub_1804641B0 @ 0x1804641B0 (sub_1804641B0.c)
 *     sub_1804667D0 @ 0x1804667D0 (sub_1804667D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18046C248(__int64 a1, _QWORD *a2, int a3, __int64 a4, _QWORD *a5)
{
  __int128 **v5; // r11
  __int64 v6; // rax

  v5 = &off_1805EB630;
  *a5 = 0LL;
  while ( 1 )
  {
    v6 = *a2 - *(_QWORD *)*v5;
    if ( *a2 == *(_QWORD *)*v5 )
      v6 = a2[1] - *((_QWORD *)*v5 + 1);
    if ( !v6 )
      break;
    v5 += 3;
    if ( v5 == (__int128 **)off_1805EB678 )
      return 2147942487LL;
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD *, int, _DWORD, __int64, _QWORD *))v5[2])(
           *(_QWORD *)(a1 + 112),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 120),
           a2 + 2,
           a3,
           *(_DWORD *)(a1 + 52),
           a4,
           a5);
}
