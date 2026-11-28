/*
 * XREFs of sub_18045D070 @ 0x18045D070
 * Callers:
 *     sub_18045CFD0 @ 0x18045CFD0 (sub_18045CFD0.c)
 *     sub_18045D198 @ 0x18045D198 (sub_18045D198.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18045D070(unsigned __int64 a1, const WCHAR *a2, unsigned __int64 *a3)
{
  int v4; // edi
  PWSTR v7; // rax
  PWSTR v8; // rbp
  unsigned __int64 v9; // r9
  unsigned int v10; // r14d
  unsigned __int64 v11; // r15
  __int16 v13[64]; // [rsp+20h] [rbp-C8h] BYREF

  *a3 = 0LL;
  v4 = 0;
  do
  {
    if ( !a2 || !*a2 )
      break;
    v7 = StrChrW_0(a2, 0x5Cu);
    v8 = v7;
    if ( v7 )
      v9 = v7 - a2;
    else
      v9 = 64LL;
    if ( (int)sub_1800C6D7C(v13, 64LL, (__int64)a2, v9) >= 0 )
    {
      v4 = -2147024894;
      v10 = 0;
      if ( *(_DWORD *)(a1 + 40) )
      {
        while ( 1 )
        {
          v11 = (unsigned __int64)v10 << 6;
          if ( !StrCmpICW(a2, *(LPCWSTR *)(*(_QWORD *)(a1 + 32) + v11)) )
            break;
          if ( ++v10 >= *(_DWORD *)(a1 + 40) )
            goto LABEL_13;
        }
        v4 = 0;
        a1 = v11 + *(_QWORD *)(a1 + 32);
      }
    }
LABEL_13:
    a2 = v8 + 1;
    if ( !v8 )
      a2 = 0LL;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    *a3 = a1;
  return (unsigned int)v4;
}
