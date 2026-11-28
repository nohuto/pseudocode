/*
 * XREFs of sub_180452E1C @ 0x180452E1C
 * Callers:
 *     sub_180454094 @ 0x180454094 (sub_180454094.c)
 *     sub_1804544B4 @ 0x1804544B4 (sub_1804544B4.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180534384 @ 0x180534384 (sub_180534384.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180452E1C(__int64 a1, __int64 a2, const WCHAR *a3, LPVOID *a4)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi
  _WORD *v10; // rbx
  __int64 v11; // rdi
  void *v12; // rcx
  void *v13; // rdi
  void *v14; // rcx
  void *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  pv = 0LL;
  v6 = sub_180534384(a2, a2, &pv);
  if ( v6 < 0 )
    goto LABEL_13;
  if ( a3 )
  {
    v19 = 0LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    do
      ++v7;
    while ( *((_WORD *)pv + v7) );
    v9 = v8 + v7 + 1;
    v6 = sub_180086AE0(v8, (__int64)pv, a3, v9, v17, (char **)&v19);
    v10 = v19;
    if ( v6 >= 0 )
    {
      v11 = v9 + 1;
      v6 = sub_1800AF960(v19, v11, (__int64)"\n");
      if ( v6 >= 0 )
      {
        v6 = sub_1800AF960(v10, (unsigned int)v11, (__int64)pv);
        if ( v6 >= 0 )
        {
          v12 = pv;
          pv = 0LL;
          CoTaskMemFree(v12);
          v13 = v10;
          v10 = 0LL;
          v19 = 0LL;
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
          pv = v13;
        }
      }
    }
    CoTaskMemFree(v10);
  }
  if ( v6 < 0 )
  {
LABEL_13:
    v15 = pv;
  }
  else
  {
    v15 = 0LL;
    *a4 = pv;
  }
  pv = 0LL;
  CoTaskMemFree(v15);
  return (unsigned int)v6;
}
