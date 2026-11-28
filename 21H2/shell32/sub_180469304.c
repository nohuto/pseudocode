/*
 * XREFs of sub_180469304 @ 0x180469304
 * Callers:
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 * Callees:
 *     sub_1804643D8 @ 0x1804643D8 (sub_1804643D8.c)
 *     sub_18046A984 @ 0x18046A984 (sub_18046A984.c)
 */

__int64 __fastcall sub_180469304(__int64 a1, void *a2, unsigned int a3, __int64 a4, int *a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx

  do
  {
    result = *(unsigned int *)(a1 + 820);
    if ( (int)result >= 0 )
    {
      result = sub_1804643D8(a1, *(const WCHAR **)(a1 + 272), a2, a3, a4, a5);
      if ( (int)result < 0 )
      {
        v10 = result;
        result = sub_18046A984(a1, (unsigned int)result, a3);
        if ( (_DWORD)result == 2555907 )
          result = v10;
      }
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
