/*
 * XREFs of sub_1803746BC @ 0x1803746BC
 * Callers:
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 *     sub_180373310 @ 0x180373310 (sub_180373310.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803746BC(__int64 a1)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  result = 0LL;
  if ( v1 )
    return (*(_BYTE *)(v1 + 80) & 0x10) != 0;
  return result;
}
