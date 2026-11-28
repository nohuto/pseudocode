/*
 * XREFs of sub_1802926BC @ 0x1802926BC
 * Callers:
 *     sub_180292550 @ 0x180292550 (sub_180292550.c)
 *     sub_1802925F0 @ 0x1802925F0 (sub_1802925F0.c)
 *     sub_1802950F0 @ 0x1802950F0 (sub_1802950F0.c)
 * Callees:
 *     sub_180292734 @ 0x180292734 (sub_180292734.c)
 */

__int64 __fastcall sub_1802926BC(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  const SERIALIZEDPROPSTORAGE *v4; // rax
  HRESULT v5; // r9d
  const PROPERTYKEY *v6; // r10
  DWORD cb; // [rsp+48h] [rbp+20h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v4 = (const SERIALIZEDPROPSTORAGE *)sub_180292734(a1, &cb, a3, 2147942487LL);
  if ( v4 )
  {
    v5 = PSGetPropertyFromPropertyStorage(v4, cb, v6, a3);
    if ( v5 >= 0 && !a3->vt )
      return (unsigned int)-2147023288;
  }
  return (unsigned int)v5;
}
