/*
 * XREFs of sub_1804B8300 @ 0x1804B8300
 * Callers:
 *     sub_1804B7D48 @ 0x1804B7D48 (sub_1804B7D48.c)
 *     sub_1804B7E0C @ 0x1804B7E0C (sub_1804B7E0C.c)
 * Callees:
 *     sub_1800ECBE4 @ 0x1800ECBE4 (sub_1800ECBE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B8300(PROPVARIANT *pvar)
{
  int v1; // ebx
  unsigned int vt; // eax
  int v4; // ecx
  BYTE *pData; // xmm1_8
  unsigned __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT ppropvarDest; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( pvar->vt > 0x1Fu || (vt = pvar->vt, v4 = -2147483391, !_bittest(&v4, vt)) )
  {
    v1 = PropVariantChangeType(&ppropvarDest, pvar, 2, 0x1Fu);
    if ( v1 >= 0 )
    {
      if ( pvar->vt == 11 )
      {
        v1 = sub_1800ECBE4(ppropvarDest.bstrVal, 0x7FFFFFFFuLL, &v7);
        if ( v1 >= 0 )
        {
          if ( v7 > 0xFFFFFFFF )
          {
            v1 = -2147024362;
          }
          else
          {
            v1 = 0;
            LCMapStringW(0x7Fu, 0x100u, ppropvarDest.bstrVal, -1, ppropvarDest.bstrVal, v7 + 1);
          }
        }
      }
      PropVariantClear(pvar);
      pData = ppropvarDest.bstrblobVal.pData;
      *(_OWORD *)&pvar->vt = *(_OWORD *)&ppropvarDest.vt;
      pvar->bstrblobVal.pData = pData;
    }
  }
  return (unsigned int)v1;
}
