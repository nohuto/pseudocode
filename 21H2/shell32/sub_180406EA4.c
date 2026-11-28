/*
 * XREFs of sub_180406EA4 @ 0x180406EA4
 * Callers:
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180407DF0 @ 0x180407DF0 (sub_180407DF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180406EA4(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, bool *a6, _DWORD *a7)
{
  int v9; // r14d
  void *v10; // r15
  _WORD *v11; // rsi
  _WORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  _WORD *v15; // rax
  LPVOID v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  __int64 v19; // [rsp+38h] [rbp-18h]

  *a3 = 0;
  *a4 = 32;
  *a7 = 0;
  *a5 = 0;
  *a6 = 0;
  v9 = 0;
  if ( a2 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = sub_1800C69B8(&v17, a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v10 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v11 = (_WORD *)sub_180407DF0(v10);
      *a4 = o__wtoi(v10);
      if ( v11 )
      {
        switch ( *v11 )
        {
          case 'A':
            *a5 = 0x80000000;
            break;
          case 'C':
            *a5 = 512;
            break;
          case 'M':
            *a5 = 0x40000000;
            break;
          case 'W':
            *a5 = 0x4000;
            break;
        }
        v12 = (_WORD *)sub_180407DF0(v11);
        if ( v12 )
        {
          *a6 = *v12 == 83;
          v13 = sub_180407DF0(v12);
          v14 = v13;
          if ( v13 )
          {
            *a7 = o__wtoi(v13);
            v15 = (_WORD *)sub_180407DF0(v14);
            if ( v15 )
            {
              if ( *v15 == 73 )
              {
                *a3 = 1;
              }
              else if ( *v15 == 84 )
              {
                *a3 = 2;
              }
            }
          }
        }
      }
      v17 = v10;
      v19 = -1LL;
      v18 = -1LL;
    }
    sub_180055200((__int64)&v17);
  }
  return (unsigned int)v9;
}
