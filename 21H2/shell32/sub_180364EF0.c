/*
 * XREFs of sub_180364EF0 @ 0x180364EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180364F3C @ 0x180364F3C (sub_180364F3C.c)
 *     sub_1803661B8 @ 0x1803661B8 (sub_1803661B8.c)
 */

__int64 __fastcall sub_180364EF0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1803661B8(a1 - 80);
  if ( (int)result >= 0 )
    return sub_180364F3C(*(_QWORD *)(a1 + 152), a2, a3);
  return result;
}
