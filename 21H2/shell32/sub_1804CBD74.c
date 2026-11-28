/*
 * XREFs of sub_1804CBD74 @ 0x1804CBD74
 * Callers:
 *     sub_180327CB0 @ 0x180327CB0 (sub_180327CB0.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 *     sub_1804CBCD4 @ 0x1804CBCD4 (sub_1804CBCD4.c)
 * Callees:
 *     sub_1804CBE10 @ 0x1804CBE10 (sub_1804CBE10.c)
 */

__int64 __fastcall sub_1804CBD74(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 96) )
  {
    *(_BYTE *)(a1 + 120) = 0;
    *(_BYTE *)(a1 + 96) = 0;
    sub_1804CBE10(a1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
