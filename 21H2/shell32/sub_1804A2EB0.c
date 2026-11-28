/*
 * XREFs of sub_1804A2EB0 @ 0x1804A2EB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 */

__int64 __fastcall sub_1804A2EB0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  *a6 = 0LL;
  if ( (unsigned int)sub_180228448(a2) )
    return 2147942417LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _QWORD *))(**(_QWORD **)(a1 + 16) + 56LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             a3,
             a4,
             a5,
             a6);
}
