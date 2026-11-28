/*
 * XREFs of sub_18040DEC0 @ 0x18040DEC0
 * Callers:
 *     sub_18015C7F0 @ 0x18015C7F0 (sub_18015C7F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ILSaveToStream @ 0x180297210 (ILSaveToStream.c)
 *     sub_18040DF80 @ 0x18040DF80 (sub_18040DF80.c)
 */

int __fastcall sub_18040DEC0(LPCITEMIDLIST *a1, IStream *a2)
{
  int result; // eax
  bool pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18040DF80(a1);
  if ( result >= 0 )
  {
    pv[0] = a1[14] != 0LL;
    result = IStream_Write(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILSaveToStream(a2, a1[14]);
      if ( result >= 0 )
      {
        result = IStream_Write(a2, a1 + 15, 4u);
        if ( result >= 0 )
          return IStream_Write(a2, (char *)a1 + 124, 4u);
      }
    }
  }
  return result;
}
