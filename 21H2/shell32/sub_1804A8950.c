/*
 * XREFs of sub_1804A8950 @ 0x1804A8950
 * Callers:
 *     sub_1804A8DA0 @ 0x1804A8DA0 (sub_1804A8DA0.c)
 *     sub_1804A8FDC @ 0x1804A8FDC (sub_1804A8FDC.c)
 * Callees:
 *     sub_18008A1F8 @ 0x18008A1F8 (sub_18008A1F8.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A8774 @ 0x1804A8774 (sub_1804A8774.c)
 *     sub_1804A9300 @ 0x1804A9300 (sub_1804A9300.c)
 *     sub_1804A9DEC @ 0x1804A9DEC (sub_1804A9DEC.c)
 *     sub_1804AA1C8 @ 0x1804AA1C8 (sub_1804AA1C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804A8950(__int64 a1, IShellFolder *a2, ITEMIDLIST *a3, unsigned int a4, __int64 *a5)
{
  WCHAR *v9; // rbx
  __int64 v10; // r8
  unsigned int v11; // edi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  const WCHAR *v17; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  FILETIME v19; // [rsp+50h] [rbp-18h] BYREF

  v9 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)sub_18008A1F8(a2, a3, (__int64)a3, 805306368) )
  {
    v11 = 1;
    if ( !(unsigned int)sub_18008A1F8(a2, a3, v10, 0x10000) )
    {
      pv = 0LL;
      v17 = 0LL;
      sub_1800AF488(&pv, 0LL);
      if ( (int)sub_1800F719C(a2, a3, 0x8000u, &pv) >= 0 )
      {
        sub_1800AF488((void **)&v17, 0LL);
        v12 = sub_1804A9300(a1, pv, &v17);
        v9 = (WCHAR *)v17;
        if ( v12 >= 0 )
        {
          sub_1804A8774(v13, a5, 0LL, 0LL, v17, a4, v19);
          v11 = 0;
        }
      }
      if ( v9 )
        CoTaskMemFree(v9);
      if ( pv )
        CoTaskMemFree(pv);
    }
  }
  else if ( (unsigned __int8)sub_1804A9DEC(a1, a2, a3) )
  {
    sub_1804AA1C8(a2, a3, v14, &v19);
    sub_1804A8774(v15, a5, a2, a3, 0LL, a4, v19);
    return 0;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v11;
}
