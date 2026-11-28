/*
 * XREFs of sub_18041BE74 @ 0x18041BE74
 * Callers:
 *     sub_1804197D0 @ 0x1804197D0 (sub_1804197D0.c)
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 *     sub_18041AB30 @ 0x18041AB30 (sub_18041AB30.c)
 *     sub_18041AFC0 @ 0x18041AFC0 (sub_18041AFC0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18041BE74(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a2 )
  {
    if ( a1 )
    {
      v3 = a2;
      v4 = a1;
      do
      {
        CoTaskMemFree(*v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a2);
  }
}
