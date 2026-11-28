/*
 * XREFs of sub_180431F08 @ 0x180431F08
 * Callers:
 *     sub_180431E9C @ 0x180431E9C (sub_180431E9C.c)
 *     sub_18043254C @ 0x18043254C (sub_18043254C.c)
 *     sub_180432660 @ 0x180432660 (sub_180432660.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180431F08(__int64 a1, __int64 a2, _WORD *a3, char a4)
{
  int v7; // ebx

  v7 = -2147467259;
  if ( *a3 || (a4 & 0x20) == 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 40LL))(*(_QWORD *)(a1 + 96));
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *, __int64))(**(_QWORD **)(a1 + 80) + 88LL))(
             *(_QWORD *)(a1 + 80),
             a2,
             a3,
             3LL);
      if ( v7 < 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 64LL))(*(_QWORD *)(a1 + 96), a2);
    }
  }
  return (unsigned int)v7;
}
