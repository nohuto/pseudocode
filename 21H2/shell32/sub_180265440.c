/*
 * XREFs of sub_180265440 @ 0x180265440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180265440(__int64 a1, IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, (const void *)(a1 + 12), 4u);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, (const void *)(a1 + 16), 8u);
    if ( result >= 0 )
      return IStream_Write(a2, (const void *)(a1 + 24), 8u);
  }
  return result;
}
