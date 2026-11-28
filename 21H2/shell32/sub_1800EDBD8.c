/*
 * XREFs of sub_1800EDBD8 @ 0x1800EDBD8
 * Callers:
 *     sub_1800EC07C @ 0x1800EC07C (sub_1800EC07C.c)
 *     sub_1800ED8CC @ 0x1800ED8CC (sub_1800ED8CC.c)
 *     sub_1800EDAD0 @ 0x1800EDAD0 (sub_1800EDAD0.c)
 *     sub_18010C808 @ 0x18010C808 (sub_18010C808.c)
 *     sub_1803E9A14 @ 0x1803E9A14 (sub_1803E9A14.c)
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EDBD8(_QWORD *a1)
{
  __int64 result; // rax
  __int64 **v2; // r9
  int v3; // r8d
  __int64 v4; // rdx

  result = 0LL;
  v2 = &off_1805D4A10;
  v3 = 0;
  while ( 1 )
  {
    v4 = **v2 - *a1;
    if ( !v4 )
      v4 = (*v2)[1] - a1[1];
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 )
      return result;
  }
  return 1LL;
}
