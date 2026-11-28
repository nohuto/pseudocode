/*
 * XREFs of sub_18040D420 @ 0x18040D420
 * Callers:
 *     sub_18015C6C0 @ 0x18015C6C0 (sub_18015C6C0.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     sub_18040D370 @ 0x18040D370 (sub_18040D370.c)
 */

HRESULT __fastcall sub_18040D420(LPITEMIDLIST *a1, IStream *a2)
{
  HRESULT result; // eax

  result = sub_18040D370((__int64)a1, a2);
  if ( result >= 0 )
  {
    result = ILLoadFromStreamEx(a2, a1 + 14);
    if ( result >= 0 )
    {
      result = ILLoadFromStreamEx(a2, a1 + 15);
      if ( result >= 0 )
        return IStream_Read(a2, a1 + 16, 4u);
    }
  }
  return result;
}
