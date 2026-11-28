/*
 * XREFs of sub_18040D2B0 @ 0x18040D2B0
 * Callers:
 *     sub_18015C6A0 @ 0x18015C6A0 (sub_18015C6A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 *     sub_18040D370 @ 0x18040D370 (sub_18040D370.c)
 */

int __fastcall sub_18040D2B0(LPITEMIDLIST *a1, IStream *a2)
{
  int result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = sub_18040D370(a1);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILLoadFromStreamEx(a2, a1 + 14);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, a1 + 15, 4u);
        if ( result >= 0 )
          return IStream_Read(a2, (char *)a1 + 124, 4u);
      }
    }
  }
  return result;
}
