/*
 * XREFs of sub_18055095C @ 0x18055095C
 * Callers:
 *     sub_180551B20 @ 0x180551B20 (sub_180551B20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_1805512D8 @ 0x1805512D8 (sub_1805512D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18055095C(__int64 a1, _DWORD *a2)
{
  int v3; // edi
  int v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+3Ch] [rbp-24h]
  int v9; // [rsp+40h] [rbp-20h]
  int v10; // [rsp+44h] [rbp-1Ch]
  volatile signed __int32 *v11; // [rsp+48h] [rbp-18h]

  *a2 = -1;
  v6[0] = off_1805C9748;
  v6[1] = 0LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = -1;
  v11 = 0LL;
  v3 = sub_1805512D8(v6, a1, &v5);
  if ( v3 >= 0 )
  {
    if ( v5 )
    {
      if ( v5 == 1 || v5 == 2 || v5 == 3 || v5 == 4 || (unsigned int)(v5 - 5) <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  if ( v11 )
  {
    sub_180237A9C((__int64)v11);
    sub_180236F88(v11);
  }
  return (unsigned int)v3;
}
