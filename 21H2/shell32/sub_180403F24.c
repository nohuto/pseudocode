/*
 * XREFs of sub_180403F24 @ 0x180403F24
 * Callers:
 *     sub_1803FEE90 @ 0x1803FEE90 (sub_1803FEE90.c)
 *     sub_180402DEC @ 0x180402DEC (sub_180402DEC.c)
 *     sub_1804049DC @ 0x1804049DC (sub_1804049DC.c)
 * Callees:
 *     sub_1800664A4 @ 0x1800664A4 (sub_1800664A4.c)
 *     sub_1803FF084 @ 0x1803FF084 (sub_1803FF084.c)
 */

_BOOL8 __fastcall sub_180403F24(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  _BOOL8 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        sub_1803FF084(v4 + *(_QWORD *)a1);
        ++v3;
        v4 += 32LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    result = sub_1800664A4(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
