/*
 * XREFs of sub_18047840C @ 0x18047840C
 * Callers:
 *     sub_1804778D4 @ 0x1804778D4 (sub_1804778D4.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 *     sub_180478464 @ 0x180478464 (sub_180478464.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047840C(_WORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  __int16 v5; // dx

  result = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( (_DWORD)v4 )
  {
    do
    {
      if ( (unsigned int)result >= 0x103 )
        break;
      v5 = *a1 == 92 ? 35 : *a1;
      ++a1;
      *(_WORD *)(a2 + 2LL * (unsigned int)result) = v5;
      result = (unsigned int)(result + 1);
    }
    while ( (unsigned int)result < (unsigned int)v4 );
  }
  *(_WORD *)(a2 + 2LL * (unsigned int)result) = 0;
  return result;
}
