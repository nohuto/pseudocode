/*
 * XREFs of sub_18003D340 @ 0x18003D340
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 * Callees:
 *     sub_18003A80C @ 0x18003A80C (sub_18003A80C.c)
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804DFC1C @ 0x1804DFC1C (sub_1804DFC1C.c)
 */

__int64 __fastcall sub_18003D340(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rcx
  LPVOID *v10; // rbx
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-18h] BYREF

  v11[1] = a2;
  v11[0] = a1;
  v4 = 1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 4) )
        break;
      v6 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = sub_18003A80C((__int64)v11, (_QWORD *)(v6 + 8 + 24 * v5), (void **)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 > 1 )
  {
    v9 = v7 >> 1;
    v10 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v9, 8uLL) && (int)sub_180048880(v9, (v9 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v9, a1 + 16) >= 0 )
    {
      sub_1804DFC1C(a1, v12, 0LL, *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v10);
      *v10 = 0LL;
    }
  }
  return 0LL;
}
