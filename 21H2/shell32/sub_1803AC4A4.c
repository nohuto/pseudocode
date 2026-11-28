/*
 * XREFs of sub_1803AC4A4 @ 0x1803AC4A4
 * Callers:
 *     sub_1803ACADC @ 0x1803ACADC (sub_1803ACADC.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800ECBE4 @ 0x1800ECBE4 (sub_1800ECBE4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803AC4A4(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r14
  _DWORD *v5; // rax
  int v6; // ebp
  int i; // edi
  __int64 v8; // rax
  __int64 v9; // r13
  const WCHAR *v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
    {
      v5 = *(_DWORD **)(v4 + 16);
      v6 = v5 ? *v5 : 0;
      for ( i = 0; i < v6; ++i )
      {
        if ( v2 )
          break;
        v8 = sub_180049680(*(int **)(v4 + 16), i);
        v9 = v8;
        if ( v8 )
        {
          v13 = 0LL;
          v10 = (const WCHAR *)(v8 + 520);
          if ( (int)sub_1800ECBE4((_WORD *)(v8 + 520), 0x104uLL, &v13) >= 0
            && v13 > 1
            && CompareStringOrdinal(L"::", -1, v10, 2, 1) == 2 )
          {
            v10 += 2;
          }
          if ( (unsigned int)SHCORE_200(v10, v14) )
          {
            v11 = v14[0] - *(_QWORD *)(a2 + 16);
            if ( v14[0] == *(_QWORD *)(a2 + 16) )
              v11 = v14[1] - *(_QWORD *)(a2 + 24);
            if ( !v11 )
              v2 = v9;
          }
        }
      }
    }
  }
  return v2;
}
