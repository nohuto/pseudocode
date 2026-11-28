/*
 * XREFs of sub_18030DB20 @ 0x18030DB20
 * Callers:
 *     sub_18030D260 @ 0x18030D260 (sub_18030D260.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18030EE18 @ 0x18030EE18 (sub_18030EE18.c)
 *     sub_18030FA2C @ 0x18030FA2C (sub_18030FA2C.c)
 */

__int64 __fastcall sub_18030DB20(__int64 a1, _DWORD *a2, tagRECT *a3)
{
  int v6; // ebx
  WCHAR pszPath[2]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+34h] [rbp-54h]
  __int128 v10; // [rsp+40h] [rbp-48h]
  __int128 v11; // [rsp+50h] [rbp-38h] BYREF

  SetRectEmpty(a3);
  v6 = -2147467259;
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( *(_DWORD *)(a1 + 24)
      || (v6 = sub_18030FA2C(a1, (unsigned int)(a2[2] - *a2), (unsigned int)(a2[3] - a2[1])), v6 >= 0) )
    {
      v6 = sub_18030EE18(a1, &v11);
      if ( v6 >= 0 )
      {
        *(_DWORD *)pszPath = a2[2] - *a2;
        v9 = a2[3] - a2[1];
        v10 = v11;
        PathAddBackslashW_0(pszPath);
        SetRect(a3, 0, 0, DWORD2(v10) - v10, HIDWORD(v10) - DWORD1(v10));
      }
    }
  }
  return (unsigned int)v6;
}
