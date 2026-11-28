/*
 * XREFs of sub_1805958D4 @ 0x1805958D4
 * Callers:
 *     sub_1805953B0 @ 0x1805953B0 (sub_1805953B0.c)
 *     sub_180595B98 @ 0x180595B98 (sub_180595B98.c)
 * Callees:
 *     sub_180596034 @ 0x180596034 (sub_180596034.c)
 */

unsigned __int64 __fastcall sub_1805958D4(unsigned int a1, char *a2)
{
  unsigned __int64 result; // rax
  char *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8

  result = a1;
  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2 + 8;
      v4 = (unsigned int)result;
      do
      {
        sub_180596034(v3, a2, v4);
        v3 = (char *)(v5 + 32);
        v4 = v6 - 1;
      }
      while ( v4 );
    }
    return (unsigned __int64)LocalFree(a2);
  }
  return result;
}
