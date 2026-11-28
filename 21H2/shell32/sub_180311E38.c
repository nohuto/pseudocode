/*
 * XREFs of sub_180311E38 @ 0x180311E38
 * Callers:
 *     sub_180311D20 @ 0x180311D20 (sub_180311D20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180311E38(const PROPVARIANT *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v5; // r9d
  ULONG pcElem; // [rsp+20h] [rbp-38h] BYREF
  ULONG prgn[4]; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147024809;
  if ( a1 )
  {
    v5 = PropVariantToUInt32Vector(a1, prgn, 3u, &pcElem);
    if ( v5 >= 0 && pcElem == 3 )
    {
      if ( a2 )
        *a2 = prgn[1];
      if ( a3 )
        *a3 = prgn[0];
      if ( a4 )
        *a4 = prgn[2];
    }
  }
  return (unsigned int)v5;
}
