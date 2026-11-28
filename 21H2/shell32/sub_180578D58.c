/*
 * XREFs of sub_180578D58 @ 0x180578D58
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_180417184 @ 0x180417184 (sub_180417184.c)
 *     sub_180425A20 @ 0x180425A20 (sub_180425A20.c)
 *     sub_1804261F0 @ 0x1804261F0 (sub_1804261F0.c)
 *     sub_18057F210 @ 0x18057F210 (sub_18057F210.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180578E58 @ 0x180578E58 (sub_180578E58.c)
 */

__int64 __fastcall sub_180578D58(__int64 a1, char **a2, char **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-158h]
  WCHAR v13[72]; // [rsp+30h] [rbp-148h] BYREF
  WCHAR v14[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v5 = sub_180578E58(a1, v13, a3, v14);
  v8 = -1LL;
  v9 = v5;
  if ( a2 && v5 >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v13[v10] );
    v9 = sub_180086AE0(v7, v6, v13, v10, v12, a2);
  }
  if ( a3 && v9 >= 0 )
  {
    do
      ++v8;
    while ( v14[v8] );
    v9 = sub_180086AE0(v7, v6, v14, v8, v12, a3);
    if ( v9 < 0 && a2 )
    {
      CoTaskMemFree(*a2);
      *a2 = 0LL;
    }
  }
  return (unsigned int)v9;
}
