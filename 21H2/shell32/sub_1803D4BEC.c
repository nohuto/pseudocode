/*
 * XREFs of sub_1803D4BEC @ 0x1803D4BEC
 * Callers:
 *     sub_1803D4570 @ 0x1803D4570 (sub_1803D4570.c)
 *     sub_1803D4860 @ 0x1803D4860 (sub_1803D4860.c)
 *     sub_1803D49B0 @ 0x1803D49B0 (sub_1803D49B0.c)
 *     sub_1803D574C @ 0x1803D574C (sub_1803D574C.c)
 * Callees:
 *     sub_1803D4C64 @ 0x1803D4C64 (sub_1803D4C64.c)
 */

__int64 __fastcall sub_1803D4BEC(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r10d
  const PROPERTYKEY *v6; // r11
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_1803D4C64(a1, &cb);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
