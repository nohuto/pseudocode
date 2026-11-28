/*
 * XREFs of sub_1803AB138 @ 0x1803AB138
 * Callers:
 *     sub_1803AAD90 @ 0x1803AAD90 (sub_1803AAD90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803AB0C0 @ 0x1803AB0C0 (sub_1803AB0C0.c)
 */

__int64 __fastcall sub_1803AB138(__int64 a1, __int64 a2, VARIANT *a3)
{
  int v4; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a3->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  v4 = sub_1803AB0C0(a1, a2, &pPropVar);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToVariant(&pPropVar, a3);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)v4;
}
