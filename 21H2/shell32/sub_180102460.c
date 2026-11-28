/*
 * XREFs of sub_180102460 @ 0x180102460
 * Callers:
 *     sub_1801022C4 @ 0x1801022C4 (sub_1801022C4.c)
 *     sub_1801023C8 @ 0x1801023C8 (sub_1801023C8.c)
 *     sub_18042F0A0 @ 0x18042F0A0 (sub_18042F0A0.c)
 *     sub_18042FB8C @ 0x18042FB8C (sub_18042FB8C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180102460(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 328) )
  {
    result = DeleteHandle();
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  return result;
}
