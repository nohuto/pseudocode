/*
 * XREFs of sub_1805550C0 @ 0x1805550C0
 * Callers:
 *     sub_180555198 @ 0x180555198 (sub_180555198.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1805550C0(IStream *a1, const void *a2, ULONG a3, HRESULT *a4)
{
  HRESULT result; // eax

  result = *a4;
  if ( *a4 >= 0 )
  {
    if ( a1 )
    {
      result = IStream_Write(a1, a2, a3);
      if ( result < 0 )
        *a4 = result;
      else
        *a4 += a3;
    }
    else
    {
      result += a3;
      *a4 = result;
    }
  }
  return result;
}
