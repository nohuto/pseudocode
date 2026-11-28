/*
 * XREFs of sub_18038BDA8 @ 0x18038BDA8
 * Callers:
 *     sub_180389650 @ 0x180389650 (sub_180389650.c)
 *     sub_180389E30 @ 0x180389E30 (sub_180389E30.c)
 *     sub_18038BBFC @ 0x18038BBFC (sub_18038BBFC.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 *     sub_18038BE88 @ 0x18038BE88 (sub_18038BE88.c)
 * Callees:
 *     sub_18038A434 @ 0x18038A434 (sub_18038A434.c)
 *     sub_18038BDA8 @ 0x18038BDA8 (sub_18038BDA8.c)
 */

__int64 __fastcall sub_18038BDA8(__int64 a1, __int64 a2, const PROPERTYKEY *a3, __int64 a4)
{
  const SERIALIZEDPROPSTORAGE *v8; // rax
  PROPVARIANT *v9; // r9
  HRESULT v10; // r10d
  __int64 v11; // rax
  DWORD cb[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = (const SERIALIZEDPROPSTORAGE *)sub_18038A434(a2, (__int64)cb, (__int64)a3, a4);
  if ( v8 )
  {
    v10 = PSGetPropertyFromPropertyStorage(v8, cb[0], a3, v9);
    if ( v10 >= 0 && !*(_WORD *)a4 )
      v10 = -2147023288;
  }
  if ( (v10 < 0 || !*(_WORD *)a4) && a3->pid == 100 )
  {
    v11 = *(_QWORD *)&a3->fmtid.Data1 - 0x43BC3B5C6B8DA074LL;
    if ( *(_QWORD *)&a3->fmtid.Data1 == 0x43BC3B5C6B8DA074LL )
      v11 = *(_QWORD *)a3->fmtid.Data4 - 0x6F0BE0DC2C0A6F88LL;
    if ( !v11 )
      return (unsigned int)sub_18038BDA8(a1, a2, &rpkey, a4);
  }
  return (unsigned int)v10;
}
