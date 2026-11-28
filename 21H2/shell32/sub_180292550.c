/*
 * XREFs of sub_180292550 @ 0x180292550
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802926BC @ 0x1802926BC (sub_1802926BC.c)
 */

__int64 __fastcall sub_180292550(__int64 a1, __int64 a2, __int64 a3, VARIANT *a4)
{
  HRESULT v5; // ebx
  PROPVARIANT pPropVar; // [rsp+20h] [rbp-28h] BYREF

  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  v5 = sub_1802926BC(a2, a3, &pPropVar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  return (unsigned int)v5;
}
