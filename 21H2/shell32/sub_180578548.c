/*
 * XREFs of sub_180578548 @ 0x180578548
 * Callers:
 *     sub_180578078 @ 0x180578078 (sub_180578078.c)
 *     sub_180578318 @ 0x180578318 (sub_180578318.c)
 * Callees:
 *     sub_1805785F8 @ 0x1805785F8 (sub_1805785F8.c)
 */

__int64 __fastcall sub_180578548(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _WORD *v5; // rax
  __int64 result; // rax
  __int64 v7; // rcx

  v4 = 0x8000LL;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0xC000000D : 0;
  if ( v4 )
    v7 = 0x8000 - v4;
  else
    v7 = 0LL;
  if ( v4 )
    return sub_1805785F8(&a1[v7], 0x8000 - v7, a3, a3);
  return result;
}
