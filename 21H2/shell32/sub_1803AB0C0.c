/*
 * XREFs of sub_1803AB0C0 @ 0x1803AB0C0
 * Callers:
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 *     sub_1803AB138 @ 0x1803AB138 (sub_1803AB138.c)
 * Callees:
 *     sub_1803AB1C8 @ 0x1803AB1C8 (sub_1803AB1C8.c)
 */

__int64 __fastcall sub_1803AB0C0(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_1803AB1C8(a1, &cb, a3, 2147942487LL);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
