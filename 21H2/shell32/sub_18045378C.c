/*
 * XREFs of sub_18045378C @ 0x18045378C
 * Callers:
 *     sub_18044DC90 @ 0x18044DC90 (sub_18044DC90.c)
 *     sub_18044EA40 @ 0x18044EA40 (sub_18044EA40.c)
 *     sub_180450B80 @ 0x180450B80 (sub_180450B80.c)
 *     sub_180450C60 @ 0x180450C60 (sub_180450C60.c)
 * Callees:
 *     sub_18004D488 @ 0x18004D488 (sub_18004D488.c)
 */

__int64 __fastcall sub_18045378C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *(_QWORD *)a2 )
  {
    if ( *(_DWORD *)(a2 + 8) == -1 )
      return sub_18004D488(a1, *(_QWORD *)a2);
    else
      return *(unsigned int *)(a2 + 8);
  }
  return result;
}
