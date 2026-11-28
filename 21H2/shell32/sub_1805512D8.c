/*
 * XREFs of sub_1805512D8 @ 0x1805512D8
 * Callers:
 *     sub_18055095C @ 0x18055095C (sub_18055095C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805512D8(__int64 a1, __int64 a2, int *a3)
{
  int v6; // ebx
  int v7; // edi
  int v8; // eax
  volatile signed __int32 *v10; // [rsp+20h] [rbp-39h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+30h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-21h]
  __int64 v13; // [rsp+40h] [rbp-19h]
  __int64 v14; // [rsp+48h] [rbp-11h]
  _BYTE v15[20]; // [rsp+50h] [rbp-9h]
  int v16; // [rsp+64h] [rbp+Bh]
  __int64 v17; // [rsp+6Ch] [rbp+13h]
  int v18; // [rsp+74h] [rbp+1Bh]

  v6 = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    v6 = sub_180232B84(a1, (__int64 *)&v10);
    if ( v6 >= 0 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), (signed __int64)v10, 0LL) )
        sub_180236F88(v10);
    }
  }
  if ( v6 >= 0 )
  {
    v7 = 1;
    v12 = 0LL;
    v11 = off_1805D6BA8;
    v13 = a2;
    v14 = 0LL;
    *(__m128i *)v15 = _mm_load_si128((const __m128i *)&xmmword_18067D330);
    v16 = 0;
    v17 = 0LL;
    v18 = 1;
    *(_QWORD *)&v15[12] = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v15, 12)) & (unsigned int)-(a3 != 0LL);
    v8 = sub_180233014(*(_QWORD *)(a1 + 32), (__int64)&v11);
    v6 = v8;
    if ( v8 < 0 )
    {
      if ( (unsigned int)(v8 + 2147024894) > 1 )
      {
        if ( v8 == -2147020546 )
        {
          v6 = 0;
LABEL_31:
          if ( a3 )
            *a3 = v7;
          return (unsigned int)v6;
        }
LABEL_30:
        if ( v6 < 0 )
          return (unsigned int)v6;
        goto LABEL_31;
      }
      v6 = -2147024846;
      if ( !v18 )
        return (unsigned int)v6;
      v6 = 0;
    }
    else
    {
      if ( !a3 )
        goto LABEL_30;
      v6 = v12;
      if ( (int)v12 < 0 )
        return (unsigned int)v6;
      if ( (unsigned int)(*(_DWORD *)&v15[4] - 2) > 2 )
      {
        if ( *(_DWORD *)&v15[4] == 1 )
        {
          switch ( *(_DWORD *)&v15[8] )
          {
            case 2:
              if ( (_DWORD)v17 && HIDWORD(v17) )
                v7 = 3;
              else
                v7 = 2;
              break;
            case 3:
              v7 = ((_DWORD)v17 != 0) + 2;
              break;
            case 4:
              v7 = 4;
              break;
            case 5:
              v7 = 5;
              break;
            case 6:
              v7 = 6;
              break;
          }
        }
        goto LABEL_30;
      }
    }
    v7 = 0;
    goto LABEL_30;
  }
  return (unsigned int)v6;
}
