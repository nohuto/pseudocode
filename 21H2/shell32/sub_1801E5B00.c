/*
 * XREFs of sub_1801E5B00 @ 0x1801E5B00
 * Callers:
 *     sub_1801E5C80 @ 0x1801E5C80 (sub_1801E5C80.c)
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     sub_1800E5B7C @ 0x1800E5B7C (sub_1800E5B7C.c)
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E2C0C @ 0x1801E2C0C (sub_1801E2C0C.c)
 *     sub_1801E5964 @ 0x1801E5964 (sub_1801E5964.c)
 */

__int64 __fastcall sub_1801E5B00(__int64 a1, PROPVARIANT *a2)
{
  unsigned int v3; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 prgft; // [rsp+40h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)sub_1801E5964(a1, (LPARAM)&v6, (__int64)&v7, 0LL) >= 0 )
  {
    if ( !(unsigned int)sub_1801E2C0C(&v6, &v7) )
      return (unsigned int)sub_1800E5B7C((__int64)&v6, 512, 257, (__int16 *)a2);
    if ( (int)sub_1800E5BCC(&v6, 514LL, &prgft, 0x101u) >= 0
      && (int)sub_1800E5BCC(&v7, 514LL, (__int128 *)((char *)&prgft + 8), 0x101u) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector((const FILETIME *)&prgft, 2u, a2);
    }
  }
  return v3;
}
