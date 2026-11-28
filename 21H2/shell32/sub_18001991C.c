/*
 * XREFs of sub_18001991C @ 0x18001991C
 * Callers:
 *     sub_1800198F8 @ 0x1800198F8 (sub_1800198F8.c)
 * Callees:
 *     sub_1800199A0 @ 0x1800199A0 (sub_1800199A0.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     sub_1800616FC @ 0x1800616FC (sub_1800616FC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001991C(PROPVARIANT *pvarSrc, _QWORD *a2)
{
  HRESULT inited; // ebx
  __int64 ElementCount; // r15
  ULONG v7; // esi
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-48h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)sub_1800199A0(a2, ElementCount) )
    {
      inited = 0;
      v7 = 0;
      do
      {
        if ( v7 >= (unsigned int)ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v7, &ppropvar);
        if ( inited >= 0 )
        {
          inited = sub_1800616FC(a2, &ppropvar);
          if ( inited < 0 )
            PropVariantClear(&ppropvar);
        }
        ++v7;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( (unsigned int)sub_1800199A0(a2, 5LL) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = sub_180043CB0(*a2, 0x7FFFFFFFLL, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
