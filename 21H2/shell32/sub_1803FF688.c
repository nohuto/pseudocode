/*
 * XREFs of sub_1803FF688 @ 0x1803FF688
 * Callers:
 *     sub_1803FD23C @ 0x1803FD23C (sub_1803FD23C.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 */

__int64 __fastcall sub_1803FF688(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_18005EE90(v4);
  *a1 = a2;
  return result;
}
