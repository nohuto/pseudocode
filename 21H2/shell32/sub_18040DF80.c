/*
 * XREFs of sub_18040DF80 @ 0x18040DF80
 * Callers:
 *     sub_18015C800 @ 0x18015C800 (sub_18015C800.c)
 *     sub_18040DEC0 @ 0x18040DEC0 (sub_18040DEC0.c)
 *     sub_18040DFF0 @ 0x18040DFF0 (sub_18040DFF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18040DF80(PCWSTR *a1, IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, a1 + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, a1[5]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, a1[9]);
  }
  return result;
}
