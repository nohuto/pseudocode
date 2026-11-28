/*
 * XREFs of sub_1802A2638 @ 0x1802A2638
 * Callers:
 *     sub_1802A2DD0 @ 0x1802A2DD0 (sub_1802A2DD0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1802A0514 @ 0x1802A0514 (sub_1802A0514.c)
 *     sub_1802A0C0C @ 0x1802A0C0C (sub_1802A0C0C.c)
 */

__int64 __fastcall sub_1802A2638(_QWORD *a1, int a2)
{
  int v2; // edi
  unsigned __int64 v3; // rsi
  __int64 v6; // r14
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( a1[1] )
  {
    v6 = 0LL;
    do
    {
      if ( v2 )
        break;
      sub_1802A0514(&v9, v6 + *a1);
      if ( v9 == a2 )
      {
        v2 = 1;
        if ( v3 < a1[1] )
        {
          sub_1802A0C0C(v6 + *a1);
          v7 = a1[1];
          if ( v3 != v7 - 1 )
          {
            memmove((void *)(v6 + *a1), (const void *)(v6 + *a1 + 16), 16 * (v7 - v3) - 16);
            v7 = a1[1];
          }
          a1[1] = v7 - 1;
        }
      }
      else
      {
        v2 = 0;
      }
      sub_18001757C(&v10);
      ++v3;
      v6 += 16LL;
    }
    while ( v3 < a1[1] );
  }
  return v2 == 0 ? 0x80070057 : 0;
}
