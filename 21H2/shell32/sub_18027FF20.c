/*
 * XREFs of sub_18027FF20 @ 0x18027FF20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027FF20(__int64 a1, __int64 a2, char **a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-238h]
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( *(_QWORD *)(a1 + 40) )
  {
    LODWORD(v6) = *(_DWORD *)(a1 + 48);
    result = sub_180093F10((char *)v7, 260LL, (const char *)L"%s,-%u");
  }
  else
  {
    result = 2147500033LL;
  }
  if ( (int)result >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v7[v5] );
    return sub_180086AE0(a1, a2, v7, v5, v6, a3);
  }
  return result;
}
