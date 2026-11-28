/*
 * XREFs of sub_1801E5BE4 @ 0x1801E5BE4
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     sub_1800E5B7C @ 0x1800E5B7C (sub_1800E5B7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E5964 @ 0x1801E5964 (sub_1801E5964.c)
 */

__int64 __fastcall sub_1801E5BE4(__int64 a1, PROPVARIANT *a2, __int16 *a3, int *a4)
{
  int v6; // ebx
  _BYTE v8[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-38h] BYREF

  v6 = sub_1801E5964(a1, (LPARAM)v8, (__int64)v9, a4);
  if ( v6 >= 0 )
  {
    v6 = sub_1800E5B7C((__int64)v8, 512, 257, (__int16 *)a2);
    if ( v6 >= 0 )
    {
      v6 = sub_1800E5B7C((__int64)v9, 512, 257, a3);
      if ( v6 < 0 )
        PropVariantClear(a2);
    }
  }
  return (unsigned int)v6;
}
