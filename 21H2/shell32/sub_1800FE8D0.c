/*
 * XREFs of sub_1800FE8D0 @ 0x1800FE8D0
 * Callers:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801EC924 @ 0x1801EC924 (sub_1801EC924.c)
 *     SHELL32_CDBurn_OnEject @ 0x1802CBBF0 (SHELL32_CDBurn_OnEject.c)
 *     sub_180449DA8 @ 0x180449DA8 (sub_180449DA8.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800FE990 @ 0x1800FE990 (sub_1800FE990.c)
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FE8D0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v8; // edx
  int v10; // [rsp+20h] [rbp-248h] BYREF
  int v11; // [rsp+24h] [rbp-244h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-240h] BYREF
  _BYTE v13[528]; // [rsp+30h] [rbp-238h] BYREF

  v8 = sub_1800FEAD0(a1, v13);
  if ( v8 >= 0 )
  {
    if ( a2 && a3 )
      v8 = sub_180092E30(a2, a3, (__int64)v13);
    if ( v8 >= 0 && (a5 || a6) )
    {
      v8 = sub_1800FE990(v13, v12, &v10, &v11);
      if ( v8 >= 0 )
      {
        if ( a5 )
          *a5 = v10;
        if ( a6 )
          *a6 = v11;
      }
    }
  }
  return (unsigned int)v8;
}
