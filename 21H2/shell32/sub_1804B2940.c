/*
 * XREFs of sub_1804B2940 @ 0x1804B2940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B2940(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, __int64); // rax

  v6 = -2147024809;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, __int64))sub_180049680(*(int **)(a1 + 56), a2);
  if ( v7 )
    return (unsigned int)(**v7)(v7, a3, a4);
  return v6;
}
