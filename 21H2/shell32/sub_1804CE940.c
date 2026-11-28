/*
 * XREFs of sub_1804CE940 @ 0x1804CE940
 * Callers:
 *     sub_1804CC870 @ 0x1804CC870 (sub_1804CC870.c)
 *     sub_1804CCFF0 @ 0x1804CCFF0 (sub_1804CCFF0.c)
 *     sub_1804CD3D0 @ 0x1804CD3D0 (sub_1804CD3D0.c)
 *     sub_1804CDE20 @ 0x1804CDE20 (sub_1804CDE20.c)
 *     sub_1804CE894 @ 0x1804CE894 (sub_1804CE894.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 *     sub_1804CEA14 @ 0x1804CEA14 (sub_1804CEA14.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1804CD298 @ 0x1804CD298 (sub_1804CD298.c)
 *     sub_1804CE940 @ 0x1804CE940 (sub_1804CE940.c)
 */

__int64 __fastcall sub_1804CE940(__int64 a1, __int64 a2, const PROPERTYKEY *a3, __int64 a4)
{
  const SERIALIZEDPROPSTORAGE *v8; // rax
  PROPVARIANT *v9; // r9
  HRESULT v10; // r10d
  DWORD cb[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v8 = (const SERIALIZEDPROPSTORAGE *)sub_1804CD298(a2, (__int64)cb, (__int64)a3, a4);
  if ( v8 )
  {
    v10 = PSGetPropertyFromPropertyStorage(v8, cb[0], a3, v9);
    if ( v10 >= 0 && !*(_WORD *)a4 )
      v10 = -2147023288;
  }
  if ( v10 < 0 || !*(_WORD *)a4 )
  {
    if ( (unsigned int)sub_1800B2248((__int64)&qword_180637898, (__int64)a3) )
      return (unsigned int)sub_1804CE940(a1, a2, &rpkey, a4);
  }
  return (unsigned int)v10;
}
