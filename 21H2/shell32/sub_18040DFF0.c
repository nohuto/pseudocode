/*
 * XREFs of sub_18040DFF0 @ 0x18040DFF0
 * Callers:
 *     sub_18015C810 @ 0x18015C810 (sub_18015C810.c)
 * Callees:
 *     ILSaveToStream @ 0x180297210 (ILSaveToStream.c)
 *     sub_18040DF80 @ 0x18040DF80 (sub_18040DF80.c)
 */

HRESULT __fastcall sub_18040DFF0(__int64 a1, IStream *a2)
{
  HRESULT result; // eax

  result = sub_18040DF80((PCWSTR *)a1, a2);
  if ( result >= 0 )
  {
    result = ILSaveToStream(a2, *(LPCITEMIDLIST *)(a1 + 112));
    if ( result >= 0 )
    {
      result = ILSaveToStream(a2, *(LPCITEMIDLIST *)(a1 + 120));
      if ( result >= 0 )
        return IStream_Write(a2, (const void *)(a1 + 128), 4u);
    }
  }
  return result;
}
