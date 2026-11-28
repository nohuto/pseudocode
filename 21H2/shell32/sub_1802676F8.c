/*
 * XREFs of sub_1802676F8 @ 0x1802676F8
 * Callers:
 *     sub_1801255B0 @ 0x1801255B0 (sub_1801255B0.c)
 *     sub_180310560 @ 0x180310560 (sub_180310560.c)
 *     sub_1804A7E48 @ 0x1804A7E48 (sub_1804A7E48.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802677B4 @ 0x1802677B4 (sub_1802677B4.c)
 */

__int64 __fastcall sub_1802676F8(PROPVARIANT *ppropvarDest)
{
  unsigned int v2; // ebx
  PROPVARIANT *v3; // rax
  BYTE *pData; // xmm2_8
  __int128 v5; // xmm3
  _BYTE v7[24]; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvarSrc; // [rsp+38h] [rbp-30h] BYREF

  if ( ppropvarDest->vt == 4127 )
  {
    return 0;
  }
  else
  {
    v3 = (PROPVARIANT *)sub_1802677B4(ppropvarDest, v7);
    pData = propvarSrc.bstrblobVal.pData;
    propvarSrc.vt = 0;
    v5 = *(_OWORD *)&propvarSrc.vt;
    propvarSrc = *v3;
    *(_OWORD *)&v3->vt = v5;
    v3->bstrblobVal.pData = pData;
    v2 = PropVariantChangeType(ppropvarDest, &propvarSrc, 0, 0x101Fu);
    PropVariantClear(&propvarSrc);
  }
  return v2;
}
