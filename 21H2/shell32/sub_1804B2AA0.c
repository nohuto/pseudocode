/*
 * XREFs of sub_1804B2AA0 @ 0x1804B2AA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804B2AA0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rax

  *a4 = 0LL;
  v6 = -2147023728;
  v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))sub_180049680(*(int **)(a1 + 80), a2);
  if ( v7 )
    return (unsigned int)(**v7)(v7, a3, a4);
  return v6;
}
