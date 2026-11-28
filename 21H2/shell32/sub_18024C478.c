/*
 * XREFs of sub_18024C478 @ 0x18024C478
 * Callers:
 *     sub_180248360 @ 0x180248360 (sub_180248360.c)
 * Callees:
 *     sub_180047CC0 @ 0x180047CC0 (sub_180047CC0.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18024C478(__int64 lpString2, _QWORD *a2)
{
  const WCHAR *v3; // rbp
  int i; // esi
  __int64 v5; // rbx
  unsigned __int64 v6; // r9
  void *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  v3 = (const WCHAR *)lpString2;
  for ( i = 0; *v3; v3 += v10 + 1 )
  {
    if ( i < 0 )
      break;
    v5 = 0LL;
    if ( a2[1] )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*a2 + 8 * v5), -1, v3, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= a2[1] )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      pv = 0LL;
      v6 = -1LL;
      do
        ++v6;
      while ( v3[v6] );
      i = sub_180086AE0(lpString2, (__int64)a2, v3, v6, bIgnoreCase, (char **)&pv);
      v7 = pv;
      if ( i >= 0 )
      {
        i = 0;
        v8 = a2[1];
        if ( v8 != a2[3] || (i = sub_180047CC0((__int64)a2, v8 + 1), i >= 0) )
        {
          v9 = (_QWORD *)(*a2 + 8 * a2[1]++);
          if ( v9 )
            *v9 = v7;
        }
        if ( i >= 0 )
          v7 = 0LL;
      }
      CoTaskMemFree(v7);
    }
    v10 = -1LL;
    do
      ++v10;
    while ( v3[v10] );
  }
  return (unsigned int)i;
}
