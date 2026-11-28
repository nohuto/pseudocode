/*
 * XREFs of sub_1800C0098 @ 0x1800C0098
 * Callers:
 *     sub_1800C0020 @ 0x1800C0020 (sub_1800C0020.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     sub_1800D8070 @ 0x1800D8070 (sub_1800D8070.c)
 *     sub_180212C7C @ 0x180212C7C (sub_180212C7C.c)
 *     sub_180213940 @ 0x180213940 (sub_180213940.c)
 *     sub_1802B5F20 @ 0x1802B5F20 (sub_1802B5F20.c)
 *     sub_1803AFA18 @ 0x1803AFA18 (sub_1803AFA18.c)
 *     sub_180539784 @ 0x180539784 (sub_180539784.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

void __fastcall sub_1800C0098(__int64 *a1, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    if ( a2 )
    {
      v3 = a1;
      v4 = a2;
      do
      {
        sub_180034C18(v3++);
        --v4;
      }
      while ( v4 );
    }
    CoTaskMemFree(a1);
  }
}
