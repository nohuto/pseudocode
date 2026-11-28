/*
 * XREFs of sub_1800202C0 @ 0x1800202C0
 * Callers:
 *     sub_180057E60 @ 0x180057E60 (sub_180057E60.c)
 *     sub_18007F0F4 @ 0x18007F0F4 (sub_18007F0F4.c)
 *     sub_1803415F0 @ 0x1803415F0 (sub_1803415F0.c)
 *     sub_1803E7B40 @ 0x1803E7B40 (sub_1803E7B40.c)
 *     sub_1804B2780 @ 0x1804B2780 (sub_1804B2780.c)
 *     sub_1804BD454 @ 0x1804BD454 (sub_1804BD454.c)
 *     sub_1804F6CE0 @ 0x1804F6CE0 (sub_1804F6CE0.c)
 *     sub_1804F7220 @ 0x1804F7220 (sub_1804F7220.c)
 * Callees:
 *     sub_18004884C @ 0x18004884C (sub_18004884C.c)
 */

__int64 __fastcall sub_1800202C0(__int64 a1)
{
  __int64 result; // rax

  if ( !a1 || *(_QWORD *)(a1 + 8) && (int)sub_18004884C(*(_QWORD *)(a1 + 16)) < 0 )
    return 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  result = 1LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)a1 = 0;
  return result;
}
