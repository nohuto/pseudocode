/*
 * XREFs of sub_1802A975C @ 0x1802A975C
 * Callers:
 *     sub_1802AA858 @ 0x1802AA858 (sub_1802AA858.c)
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802AB7BC @ 0x1802AB7BC (sub_1802AB7BC.c)
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 *     sub_1802ACEEC @ 0x1802ACEEC (sub_1802ACEEC.c)
 *     sub_1802AD754 @ 0x1802AD754 (sub_1802AD754.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A975C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)(a1 + 48) )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 48))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             *(_QWORD *)(a1 + 56));
  return result;
}
